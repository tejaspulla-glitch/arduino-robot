# Arduino Robot Projects

A hands-on collection of Arduino circuits and sketches, organized as a learning path from basic digital outputs to motor control. The projects explore LEDs, buttons, serial input, potentiometers, a servo, and bidirectional motor control as building blocks for an object-avoiding robot.

> **Project status:** This repository contains learning exercises and circuit prototypes. It is not, by itself, a complete object-avoiding robot: no obstacle sensor or integrated robot build is documented here yet.

## Contents

- [Learning path](#learning-path)
- [Repository layout](#repository-layout)
- [Requirements](#requirements)
- [Getting started](#getting-started)
- [Projects](#projects)
- [Circuit and safety notes](#circuit-and-safety-notes)
- [Troubleshooting](#troubleshooting)
- [Contributing](#contributing)
- [License](#license)

## Learning path

The numbered folders are intended to be explored in order:

1. **Arduino fundamentals** — digital outputs, user input, RGB LEDs, and buttons.
2. **Foundational projects** — use a potentiometer to control LED brightness and servo position.
3. **Motor controls** — experiment with direction and speed control as preparation for a mobile robot.

Each `.ino` file is a separate Arduino sketch. Open and upload one sketch at a time; sketches in this repository are not a single combined program.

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
└── README.md
```

Folder-level README files may include additional project notes and demonstrations.

## Requirements

- An Arduino-compatible development board. The sketches use conventional Arduino APIs; check that each pin and feature is supported by your particular board.
- A USB data cable and the [Arduino IDE](https://www.arduino.cc/en/software), or another Arduino-compatible build/upload workflow.
- The components required by the circuit you are building, such as LEDs, current-limiting resistors, push buttons, a potentiometer, a servo, and a motor driver for the motor exercise.
- The Arduino **Servo** library for `02-foundational-projects/02-potentiometer-controlled-servo.ino`. It is commonly bundled with the Arduino IDE; install it through the IDE's Library Manager if it is missing.

The repository does not currently provide a complete bill of materials, wiring diagram, or pin-by-pin circuit schematic for every sketch. Confirm the circuit and component ratings before applying power.

## Getting started

1. Install the Arduino IDE and the board package for your board, if needed.
2. Choose a project and read its folder-level README.
3. Connect the circuit using the pin assignments in the sketch and your circuit diagram. Use a current-limiting resistor with each bare LED.
4. Open the `.ino` file in the Arduino IDE. If prompted, place it in a sketch folder with the same name as the file.
5. Select the correct board and port from the **Tools** menu, then compile and upload.
6. If the sketch uses serial input or prints readings, open **Tools → Serial Monitor** and select the baud rate used by that sketch's `Serial.begin(...)` call. For text input, set a suitable line ending if the sketch expects one.
7. Change one input or component at a time and observe how the circuit responds.

## Projects

### 01 — Arduino fundamentals

These first exercises practice digital output and simple input handling.

| Sketch | What it demonstrates | Main interaction |
| --- | --- | --- |
| [`01-multi-led-circuits.ino`](01-arduino-fundamentals/01-multi-led-circuits.ino) | Turns four LEDs on and off in sequence. | Repeating timed output on pins 13, 12, 11, and 10. |
| [`02-user-input-based-circuits.ino`](01-arduino-fundamentals/02-user-input-based-circuits.ino) | Selects one of three LEDs from text entered over Serial. | Enter `green`, `blue`, or `yellow` in Serial Monitor; the sketch uses 9600 baud. |
| [`03-rgb-led.ino`](01-arduino-fundamentals/03-rgb-led.ino) | Cycles red, blue, and green LED channels for a user-selected number of repetitions. | Enter a number over Serial Monitor; the sketch uses 9600 baud. |
| [`04-buttons.ino`](01-arduino-fundamentals/04-buttons.ino) | Toggles an LED when a button is pressed. | Button input on pin 2 and LED output on pin 7. |
| [`05-rgb-led-using-buttons.ino`](01-arduino-fundamentals/05-rgb-led-using-buttons.ino) | Toggles the red, green, and blue channels independently with buttons. | Three button inputs and three LED outputs; see the sketch for pin assignments. |

### 02 — Foundational projects

These exercises use an analog potentiometer reading to control an output.

| Sketch | What it demonstrates | Main interaction |
| --- | --- | --- |
| [`01-potentiometer-controlled-led.ino`](02-foundational-projects/01-potentiometer-controlled-led.ino) | Reads a potentiometer and maps the reading to LED brightness using PWM. | Potentiometer on A2; LED output on pin 10. Prints readings at 9600 baud. |
| [`02-potentiometer-controlled-servo.ino`](02-foundational-projects/02-potentiometer-controlled-servo.ino) | Maps the potentiometer position to a servo angle. | Potentiometer on A2; servo signal on pin 9. Uses the Servo library. |

**Demonstrations:** [Potentiometer-controlled LED](https://github.com/user-attachments/assets/7eef83d5-5fc8-4001-97f7-d24fb8699361) · [Potentiometer-controlled servo](https://github.com/user-attachments/assets/8083f684-fd2f-4d60-b377-9fed3519aae4)

### 03 — Motor controls

| Sketch | What it demonstrates | Main interaction |
| --- | --- | --- |
| [`01-bidirectional-motor-control.ino`](03-motor-controls/01-bidirectional-motor-control.ino) | Reads two direction buttons and a potentiometer for direction and PWM speed control. | Direction button inputs on pins 2 and 3, potentiometer on A0, PWM output on pin 11; see the sketch for the other control pins. |

**Demonstration:** [Bidirectional motor control in Tinkercad](https://github.com/user-attachments/assets/895ac8a3-509a-4333-af53-3a0df9b1ad18)

## Circuit and safety notes

- **Do not connect a bare LED directly to an Arduino output.** Use a suitable current-limiting resistor and observe LED polarity.
- **Do not power a motor directly from an Arduino I/O pin.** Use a motor driver or H-bridge rated for the motor's voltage and current. Follow the driver's wiring guidance, and use an appropriate motor power supply. Share ground with the Arduino when required by the driver circuit.
- A servo may draw more current than a board's regulator or USB supply can provide. Use a suitable supply if needed, and connect grounds appropriately.
- Pin capabilities vary by board. In particular, PWM-capable pins and analog pin labels are not identical across all Arduino-compatible boards.
- Disconnect power before changing wiring. Verify supply voltage, polarity, and component ratings before powering the circuit.
- The code is a learning starting point, not a substitute for checking the actual schematic and hardware.

## Troubleshooting

- **Sketch does not compile:** Select the correct board package and check that the Servo library is installed for the servo exercise.
- **No board or port appears:** Check that the USB cable supports data, reconnect the board, and install any required USB/board drivers.
- **Serial interaction does not work:** Match Serial Monitor's baud rate to `Serial.begin(...)` in the sketch. Text-input projects may also depend on the selected line ending.
- **LEDs behave unexpectedly:** Check polarity, resistor placement, wiring, and that the sketch's pin numbers match the circuit. For RGB LEDs, confirm whether the part is common-anode or common-cathode and wire it accordingly.
- **Motor or servo resets the board:** Check for an inadequate supply, excessive load, or incorrect driver wiring. Do not draw motor current from an Arduino I/O pin.

## Contributing

Suggestions, corrections, circuit notes, and tested improvements are welcome. When contributing a project, include its sketch, a clear wiring diagram or circuit description, the component list, board assumptions, and any required libraries. Keep each independently uploadable experiment in its own sketch and document its pin assignments.

## License

No license is currently specified in this repository. Unless a license is added, standard copyright applies; please contact the repository owner before reusing or redistributing the code.
