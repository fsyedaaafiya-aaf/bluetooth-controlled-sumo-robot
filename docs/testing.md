# Testing and limitations

The team report describes four passing functional tests: battery voltage inspection, motor movement, Bluetooth command transmission and mechanical wedge performance. The report does not provide measured timing or force data. Testing was not repeated for this repository.

The reconstructed code uses button-edge detection as documented. Simultaneous button presses and connection loss are not explicitly handled by the original logic; a release event may stop another held command. Test with wheels off the ground and provide an independent means of cutting motor power. A verified disconnect failsafe, command arbitration, PWM speed control and optional autonomous boundary sensing are future improvements, not implemented features.

References from the report: STEMpedia Education, Getting Started with Dabble (2023); Soldered Electronics, HM-10 Bluetooth module guide (2023); Robot Room, Number Two Mini-Sumo Robot, page 3 (2025).
