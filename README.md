# Bluetooth-Controlled Sumo Robot

A four-wheel, smartphone-controlled mobile robot developed as a collaborative embedded systems project at Abu Dhabi University. The robot uses differential steering, an Arduino Uno R3, an L298N dual H-bridge and an HM-10 Bluetooth module to navigate a 2 m × 2 m sumo arena.

## Prototype

![Robot front](images/prototype-front.png)

## Features

- Wireless directional control through the Dabble GamePad.
- Four DC gear motors arranged into left and right drive pairs.
- Five movement states: idle, forward, backward, left and right.
- Button-release stopping logic and a mechanical front wedge.

## Architecture

```mermaid
flowchart LR
    A[Smartphone / Dabble] -->|Bluetooth| B[HM-10]
    B -->|Serial 9600 baud| C[Arduino Uno]
    C -->|Digital outputs| D[L298N motor driver]
    D --> E[Left motor pair]
    D --> F[Right motor pair]
```

## Hardware and software

Arduino Uno R3, L298N, HM-10, four DC gear motors, four wheels, chassis, batteries, Arduino IDE and Dabble mobile application. See [hardware documentation](docs/hardware.md) for the reported wiring and important verification steps.

## Getting started

1. Install Arduino IDE and a compatible Dabble library.
2. Review the hardware documentation before powering or connecting components.
3. Open `arduino/sumo_robot/sumo_robot.ino` and select Arduino Uno and the correct serial port.
4. Compile and verify library compatibility, then upload with motors safely unloaded.
5. Connect the Dabble app to the HM-10 and open GamePad. Verify each direction and button release before arena testing.

The sketch is reconstructed from the code excerpts in the submitted project report, not the original source file. It has not been compiled or hardware-tested in this package. The report describes manual control, not autonomous navigation.

## Reported results

| Test | Reported outcome |
|---|---|
| Battery voltage | Pass; approximately 9 V Arduino and 12 V driver input |
| Motor functionality | Pass; synchronized directional movements |
| Bluetooth communication | Pass; no observed disconnection during testing |
| Mechanical wedge | Pass; maintained traction and displaced an opposing robot |

These are qualitative results from the original team report, not independently reproduced benchmarks. No numerical latency, speed, pushing force or measured weight was supplied. See [testing notes](docs/testing.md).

## Project credits

Collaborative work by Fariha Farzeen Shafiullah, Syeda Afeefa Fathima and Syeda Aafiya Fathima. Individual task allocation was not specified in the supplied report. Original academic report and personal identifiers are excluded. Confirm team permission before public distribution; no license is asserted.
