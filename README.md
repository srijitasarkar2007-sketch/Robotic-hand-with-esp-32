# ESP32-Based Tendon-Driven Robotic Hand

A low-cost cardboard prototype that uses five servo motors and thread tendons to open and close the fingers.

## Objectives

- Control each finger independently using PWM.
- Calibrate the opening and closing angles for each servo.
- Coordinate all five fingers despite differences in servo orientation.

## Components

- ESP32
- 5 × MG90S servo motors
- Cardboard
- Thread
- Power supply 

## Working principle

The ESP32 sends PWM signals to the five servos. Each servo pulls or releases a thread connected to a finger.

Because the servos were mounted in different orientations, I calibrated the open and closed angles individually. The control code maps a common closure percentage to each servo’s calibrated range.

## Servo calibration
<img width="393" height="186" alt="image" src="https://github.com/user-attachments/assets/62611e40-481c-4e5b-b68d-040b7042765e" />

## Power Supply

For the demonstration, I powered the servos through the ESP32 board because I did not have a suitable external power supply available.

This was a temporary setup, not the recommended power arrangement. A future version should use a separate 5 V supply rated for the combined current of the five servos, with a common ground between the supply and the ESP32. Preferably use 12 V to 5 V buck converter and a 12 V battery or 12 V wall adapter. You can use servo driver for a cleaner distribution of 5 V across the multiple servo motors.

## Results

All five fingers moved during the demonstration. Their movement was not fully synchronized. The lightweight cardboard flexed under tension, and tendon tension varied between fingers.

## Limitations

- Low mechanical rigidity of the cardboard
- Inconsistent tendon tension
- Uneven finger movement

## Future improvements

- Use a more rigid structure.
- Improve tendon routing and tension adjustment.
- Add position feedback to measure actual finger movement.

