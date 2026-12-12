# Arduino Robot

A step-by-step Arduino learning repository documenting the build of an
obstacle-avoiding robot. The projects progress from basic LEDs and inputs
through motor control and ultrasonic sensing to the final robot sketch.

## Learning path

The numbered folders are intended to be explored in order:

1. **Arduino fundamentals** - LEDs, RGB LEDs, Serial input, and buttons.
2. **Foundational projects** - potentiometer-controlled LEDs and servos.
3. **Motor controls** - bidirectional motor direction and speed control.
4. **Sensor controls** - HC-SR04 distance measurements and a servo-mounted
   radar scanner.
5. **Object-avoiding robot** - the completed Arduino sketch that combines
   motor control, an ultrasonic sensor, and a scanning servo.

Each `.ino` file is a separate Arduino sketch. Open and upload one sketch at
a time unless it belongs to a complete robot build.

## Repository layout

```text
.
├── 01-arduino-fundamentals/
│   ├── 01-multi-led-circuits.ino
│   ├── 02-user-input-based-circuits.ino
│   ├── 03-rgb-led.ino
│   ├── 04-buttons.ino
│   ├── 05-rgb-led-using-buttons.ino
│   ├── Videos/
│   └── README.md
├── 02-foundational-projects/
│   ├── 01-potentiometer-controlled-led.ino
│   ├── 02-potentiometer-controlled-servo.ino
│   └── README.md
├── 03-motor-controls/
│   ├── 01-bidirectional-motor-control.ino
│   └── README.md
├── 04-sensor-controls/
│   ├── 01-ultrasonic-sensor/
│   │   ├── 01-ultrasonic-sensor.ino
│   │   └── 01-ultrasonic-sensor.py
│   ├── 02-servo-mounted-radar-scanner/
│   │   ├── 02-servo-mounted-radar-scanner.ino
│   │   └── 02-servo-mounted-radar-scanner.py
│   ├── Images/
│   └── README.md
├── 05-object-avoiding-robot/
│   ├── 01-circuit.ino
│   └── README.md
└── README.md
```

## Requirements

- An Arduino-compatible board.
- A USB data cable and the [Arduino IDE](https://www.arduino.cc/en/software).
- LEDs, resistors, buttons, a potentiometer, a servo, an HC-SR04 ultrasonic
  sensor, motor driver hardware, and motors as required by each project.
- The Arduino `Servo` library for the servo projects.
- Python 3 and Matplotlib for the sensor data plots.

Install Python plotting dependencies with:

```bash
pip install matplotlib
```

Always verify pin assignments and the voltage/current requirements of every
component before applying power.

## Getting started

1. Install the Arduino IDE and the board package for your Arduino board.
2. Open a project folder and read its folder-level README.
3. Build the circuit using the sketch's pin assignments.
4. Open the `.ino` file in the Arduino IDE.
5. Select the board and port under **Tools**, then compile and upload.
6. Open the Serial Monitor at `9600` baud when the sketch prints readings or
   expects Serial input.

## Projects

### 01 - Arduino fundamentals

| Sketch | What it demonstrates |
| --- | --- |
| [`01-multi-led-circuits.ino`](01-arduino-fundamentals/01-multi-led-circuits.ino) | Sequential LED output. |
| [`02-user-input-based-circuits.ino`](01-arduino-fundamentals/02-user-input-based-circuits.ino) | Selecting an LED with Serial input. |
| [`03-rgb-led.ino`](01-arduino-fundamentals/03-rgb-led.ino) | Cycling RGB LED channels for a specified number of repetitions. |
| [`04-buttons.ino`](01-arduino-fundamentals/04-buttons.ino) | Using a button to toggle an LED. |
| [`05-rgb-led-using-buttons.ino`](01-arduino-fundamentals/05-rgb-led-using-buttons.ino) | Controlling RGB channels with three buttons. |

### 02 - Foundational projects

| Sketch | What it demonstrates |
| --- | --- |
| [`01-potentiometer-controlled-led.ino`](02-foundational-projects/01-potentiometer-controlled-led.ino) | Mapping an analog potentiometer reading to PWM LED brightness. |
| [`02-potentiometer-controlled-servo.ino`](02-foundational-projects/02-potentiometer-controlled-servo.ino) | Mapping an analog potentiometer reading to a servo angle. |

**Demonstrations:** [Potentiometer-controlled LED](https://github.com/user-attachments/assets/7eef83d5-5fc8-4001-97f7-d24fb8699361)
and [potentiometer-controlled servo](https://github.com/user-attachments/assets/8083f684-fd2f-4d60-b377-9fed3519aae4).

### 03 - Motor controls

| Sketch | What it demonstrates |
| --- | --- |
| [`01-bidirectional-motor-control.ino`](03-motor-controls/01-bidirectional-motor-control.ino) | Bidirectional motor control using two buttons and potentiometer-based PWM speed control. |

**Demonstration:** [Bidirectional motor control in Tinkercad](https://github.com/user-attachments/assets/895ac8a3-509a-4333-af53-3a0df9b1ad18)

### 04 - Sensor controls

| File | What it demonstrates |
| --- | --- |
| [`01-ultrasonic-sensor.ino`](04-sensor-controls/01-ultrasonic-sensor/01-ultrasonic-sensor.ino) | Measuring distance with an HC-SR04 and printing centimeters over Serial. |
| [`01-ultrasonic-sensor.py`](04-sensor-controls/01-ultrasonic-sensor/01-ultrasonic-sensor.py) | Plotting distance samples from `distances.txt` as a time series. |
| [`02-servo-mounted-radar-scanner.ino`](04-sensor-controls/02-servo-mounted-radar-scanner/02-servo-mounted-radar-scanner.ino) | Sweeping a servo and logging angle/distance pairs over Serial. |
| [`02-servo-mounted-radar-scanner.py`](04-sensor-controls/02-servo-mounted-radar-scanner/02-servo-mounted-radar-scanner.py) | Plotting `scan_data.csv` as a polar radar scan. |

### 05 - Object-avoiding robot

[`01-circuit.ino`](05-object-avoiding-robot/01-circuit.ino) combines an
HC-SR04 sensor, a scanning servo, and motor-driver outputs. It moves forward
when the path is clear, checks left and right when an obstacle is detected,
and turns toward the farther open direction or reverses and turns if both
directions are blocked.

Demonstration: [Object-avoiding robot in Tinkercad](https://github.com/user-attachments/assets/6da0edec-c7a7-4fa0-8d1e-eb4fffa23c01)

## Circuit and safety notes

- Never connect a bare LED directly to an Arduino output; use an appropriate
  current-limiting resistor.
- Never power motors directly from Arduino I/O pins. Use a suitable motor
  driver/H-bridge and external motor supply, with grounds connected as
  required by the driver.
- A servo may need more current than USB or the Arduino regulator can provide.
- Disconnect power before changing wiring. Verify pin assignments, supply
  voltage, polarity, and component ratings for your board and hardware.

## Contributing

Include the sketch, a clear circuit description or wiring diagram, component
list, board assumptions, and required libraries with any contributed project.

## License

No license is currently specified. Standard copyright applies unless a license
is added.
