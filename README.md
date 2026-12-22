# Smart Doorbell System

An Arduino-based electronic doorbell designed and simulated in **Tinkercad Circuits**. When the push button is pressed, the Arduino turns on an LED and sounds the buzzer for approximately half a second.

## Features

- Push-button activated doorbell
- Audible buzzer alert
- LED indicator while the doorbell is activated
- Serial Monitor message when the button is pressed

## Components

- Arduino board
- Push button
- Buzzer
- LED
- Current-limiting resistor for the LED
- Jumper wires

## Pin Connections

| Component | Arduino pin |
|---|---:|
| LED | Digital pin 8 |
| Push button | Digital pin 2 |
| Buzzer | Digital pin 9 |

The push button is configured with the Arduino's internal pull-up resistor (INPUT_PULLUP). The button input therefore reads LOW when pressed.

## How It Works

1. The Arduino starts and prints “Doorbell System Ready!” to the Serial Monitor.
2. When the push button is pressed, the LED turns on and the buzzer sounds at 1000 Hz.
3. After approximately 500 ms, the buzzer and LED turn off.
4. The program waits for the button to be released before accepting another press.

## Code

The Arduino source code is available in [sketch.ino](sketch.ino).

## Simulation

The circuit was designed and tested in **Tinkercad Circuits**.

## Images

The repository includes screenshots of the circuit, code, and simulation. Open the image files in the repository to view them.

## Tools Used

- Tinkercad Circuits
- Arduino C/C++

## Author

Created as an electronics and embedded-systems project.
