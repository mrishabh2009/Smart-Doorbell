# Smart Doorbell System

An Arduino-based electronic doorbell designed and simulated in **Tinkercad Circuits**. When the push button is pressed, the Arduino turns on an LED, sounds the buzzer for approximately half a second, and records the activation in a visitor counter.

## Features

- Push-button activated doorbell
- Audible buzzer alert at 1000 Hz
- LED indicator while the doorbell is activated
- Visitor counter that increments once for each button press
- Serial Monitor logging of each activation and the running visitor total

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

1. The Arduino starts and prints a ready message and an initial visitor count of 0 to the Serial Monitor.
2. When the push button is pressed, the visitor counter increases by 1.
3. The LED turns on and the buzzer sounds at 1000 Hz.
4. The program prints the activation message and updated visitor total to the Serial Monitor.
5. After approximately 500 ms, the buzzer and LED turn off.
6. The program waits for the button to be released before accepting another press.

## Code

The Arduino source code is available in [sketch.ino](sketch.ino).

## Simulation

The circuit was designed and tested in **Tinkercad Circuits**. The Serial Monitor can be used to observe doorbell activation messages and the running visitor count.

## Images

The repository includes screenshots of the circuit and simulation, along with an updated combined circuit-and-code screenshot: [CODE & CIRCUIT.png](CODE%20%26%20CIRCUIT.png). The updated screenshot shows the visitor counter output in the Serial Monitor.

## Tools Used

- Tinkercad Circuits
- Arduino C/C++

## Author

Created as an electronics and embedded-systems project.
