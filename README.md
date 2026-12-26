# RFID Door Lock Prototype

An Arduino Uno door lock simulation built in Tinkercad. It shows the access-control flow of an RFID lock: prompt for a card, accept or reject it, and drive a motor to unlock.

> **Note:** This version has no RFID reader. Two push buttons simulate a valid and an invalid card.

![Circuit](images/circuit.png)

## Features
- 16x2 LCD shows the prompt and the access result
- Valid card: green LED on and motor runs for 1 second
- Invalid card: red LED on and "access denied" message

## Components
| Component | Qty |
|---|---|
| Arduino Uno | 1 |
| 16x2 LCD | 1 |
| L293D motor driver | 1 |
| DC motor | 1 |
| Push buttons | 2 |
| Red and green LEDs | 1 each |
| 1 kΩ resistors | 4 |
| 9 V battery | 1 |
| Breadboard and jumper wires | - |

## Pin connections
| Arduino pin | Connected to |
|---|---|
| 13, 11 | LCD RS, E |
| 5, 4, 3, 2 | LCD D4, D5, D6, D7 |
| 9, 10 | L293D inputs 2A, 1A |
| 8 | Valid card button |
| 6 | Invalid card button |
| 7 | Green LED |
| 12 | Red LED |

## Schematic
![Schematic](images/schematic.png)

**Before building on real hardware:** the schematic connects the 9 V battery to the same rail as the Arduino 5V pin. This can damage the board and LCD. Connect the battery positive only to L293D pin 8 (VCC2). Power pin 16 (VCC1), the enable pins, LCD and buttons from 5V. Keep all grounds common.

## How to run
1. Create an Arduino Uno circuit in Tinkercad and wire it as in the pin table.
2. Paste in `rfid_door_lock/rfid_door_lock.ino`.
3. Start the simulation and press a button.

## Future improvements
- Add an MFRC522 RFID reader and check card UIDs
- Relock the door by reversing the motor, or use a servo
- Add a buzzer and access logging

## Author
Sai Krishnaa V N ([@Saikrishnaa1207](https://github.com/Saikrishnaa1207))
[LinkedIn](https://www.linkedin.com/in/sai-krishnaa-v-n-42295431b)
