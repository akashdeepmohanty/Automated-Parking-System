# Pin Configuration – Automated Parking System

## Arduino Pin Mapping

| Component                     | Arduino Pin |
|------------------------------|------------|
| LCD RS                       | 2          |
| LCD EN                       | 3          |
| LCD D4                       | 4          |
| LCD D5                       | 5          |
| LCD D6                       | 6          |
| LCD D7                       | 7          |
| Entry IR Sensor (OUT)        | 8          |
| Exit IR Sensor (OUT)         | 9          |
| Servo Motor Signal           | 10         |

---

## Power Connections

| Component | Connection |
|-----------|------------|
| LCD VCC   | 5V         |
| LCD GND   | GND        |
| IR Sensors VCC | 5V    |
| IR Sensors GND | GND    |
| Servo VCC | 5V         |
| Servo GND | GND (Common Ground Required) |

---

## Logic Configuration

- IR sensors are configured using `INPUT_PULLUP`.
- Default state (No vehicle detected): **HIGH**
- Triggered state (Vehicle detected): **LOW**
- Falling edge detection is used for reliable counting.

---

## Servo Operation

- 0°  → Gate Open  
- 90° → Gate Closed  

---

## Important Notes

- Ensure all components share a common ground.
- IR sensor modules should be adjusted using onboard potentiometer for proper detection range.
- Falling edge detection prevents multiple counts when a vehicle remains in front of the sensor.

