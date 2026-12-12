# 05-object-avoiding-robot

This project combines the motor, servo, and ultrasonic-sensor exercises into
an Arduino obstacle-avoiding robot.

## How it works

`01-circuit.ino` keeps the servo at 90 degrees and measures distance straight
ahead. The robot:

- moves forward when measured distance is greater than 25 cm;
- stops and compares left and right distances when an obstacle is detected;
- turns toward the farther open direction when one is valid;
- reverses and turns right if both directions are blocked.

The sketch uses 15 cm as the close-obstacle threshold and 25 cm as the
safe-distance threshold.

## Pin assignments

| Component | Arduino pins |
| --- | --- |
| Left motor clockwise/counterclockwise | 7 and 6 |
| Right motor clockwise/counterclockwise | 13 and 12 |
| Ultrasonic trigger/echo | 9 and 10 |
| Servo signal | 5 |

Confirm these assignments against your motor driver and circuit before
uploading.

## Demonstration

https://github.com/user-attachments/assets/6da0edec-c7a7-4fa0-8d1e-eb4fffa23c01
