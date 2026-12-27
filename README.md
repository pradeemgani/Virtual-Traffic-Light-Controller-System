# Virtual Traffic Light Controller System 🚦

## Project Overview
The Virtual Traffic Light Controller System is an Arduino-based project that simulates traffic signal operation at a two-road intersection. It uses red, yellow, and green LEDs to control traffic flow between North–South (Road A) and East–West (Road B) directions.

The system automatically switches traffic signals according to predefined time intervals, ensuring that only one road receives a green signal at a time.

## Components Required
- Arduino Uno
- 6 LEDs (2 Red, 2 Yellow, 2 Green)
- 6 Current-limiting resistors
- Breadboard
- Jumper wires

## Pin Connections

| Traffic Signal | Arduino Pin |
|---|---|
| Road A – Red LED | 13 |
| Road A – Yellow LED | 12 |
| Road A – Green LED | 11 |
| Road B – Red LED | 7 |
| Road B – Yellow LED | 6 |
| Road B – Green LED | 5 |

## Working Principle

The system operates in the following sequence:

1. **Road A – Green:** Road A receives a green signal while Road B remains red for 5 seconds.
2. **Road A – Yellow:** The yellow LED turns ON for 2 seconds.
3. **Safety Delay:** Road A turns red, followed by a 1-second safety delay.
4. **Road B – Green:** Road B receives a green signal while Road A remains red for 5 seconds.
5. **Road B – Yellow:** The yellow LED turns ON for 2 seconds.
6. **Reset Cycle:** Road B turns red, followed by a 1-second delay before the cycle repeats.

## Timing Sequence

| Signal | Duration |
|---|---:|
| Road A – Green | 5 seconds |
| Road A – Yellow | 2 seconds |
| Safety Delay | 1 second |
| Road B – Green | 5 seconds |
| Road B – Yellow | 2 seconds |
| Safety Delay | 1 second |

## Technologies Used
- **Programming Language:** Arduino C++
- **Microcontroller:** Arduino Uno
- **Simulation Platform:** Tinkercad Circuits
- **Development Environment:** Arduino IDE

## Project Features
- Automatic traffic signal switching.
- Independent control of two roads.
- Predefined signal timing.
- Safety delays between road transitions.
- Continuous operation without manual intervention.

## Project Files
- `traffic_light_controller1.ino` – Arduino source code.
- `Circuit_Diagram.png` – Circuit connection diagram.
- `Traffic_Light_Simulation.mp4` – Project simulation video.

## Applications
- Traffic signal simulation.
- Learning Arduino programming.
- Understanding embedded systems.
- Demonstrating basic traffic management concepts.

## Simulation

**Tinkercad Simulation Link:** [https://www.tinkercad.com/things/0htfosFTUsW-virtual-traffic-light-controller-system]

## Conclusion
This project demonstrates a simple automated traffic light control system using Arduino. It provides practical experience in digital output control, timing functions, and embedded C++ programming.
