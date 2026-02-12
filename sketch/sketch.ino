#include <LiquidCrystal.h>
#include <Servo.h>

// LCD pins: RS, EN, D4, D5, D6, D7
LiquidCrystal lcd(2, 3, 4, 5, 6, 7);

// IR Sensor Pins
const int entryIR = 8;
const int exitIR  = 9;

// Servo Pin
Servo gateServo;
const int servoPin = 10;

// Parking Variables
int carCount = 0;
const int maxCars = 3;

// Previous sensor states (for edge detection)
int prevEntryState = HIGH;
int prevExitState  = HIGH;

void setup() {
  lcd.begin(16, 2);

  pinMode(entryIR, INPUT_PULLUP);
  pinMode(exitIR, INPUT_PULLUP);

  gateServo.attach(servoPin);
  gateServo.write(90); // Gate closed

  updateDisplay();
}

void loop() {

  int entryState = digitalRead(entryIR);
  int exitState  = digitalRead(exitIR);

  // ----- ENTRY LOGIC (Falling Edge Detection) -----
  // IR sensor with INPUT_PULLUP goes LOW when obstacle detected
  if (entryState == LOW && prevEntryState == HIGH && carCount < maxCars) {
    carCount++;
    openGate();
    delay(1500);  // Allow vehicle to pass
    closeGate();
    updateDisplay();
  }

  prevEntryState = entryState;

  // ----- EXIT LOGIC (Falling Edge Detection) -----
  if (exitState == LOW && prevExitState == HIGH && carCount > 0) {
    carCount--;
    openGate();
    delay(1500);
    closeGate();
    updateDisplay();
  }

  prevExitState = exitState;

  delay(50); // small stabilization delay
}

void openGate() {
  gateServo.write(0);
}

void closeGate() {
  gateServo.write(90);
}

void updateDisplay() {
  lcd.clear();

  if (carCount < maxCars) {
    lcd.setCursor(0, 0);
    lcd.print("Vacancy: ");
    lcd.print(maxCars - carCount);
    lcd.setCursor(0, 1);
    lcd.print("Space Available");
  } else {
    lcd.setCursor(0, 0);
    lcd.print("Parking Full");
    lcd.setCursor(0, 1);
    lcd.print("No space left");
  }
}
