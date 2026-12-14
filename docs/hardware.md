# Hardware and wiring

The original report describes a 2 kg design limit and a 200 cm × 200 cm arena; actual measured mass is not reported.

| Connection | Reported pin |
|---|---|
| L298N IN1 | Arduino D12 |
| IN2 | D13 |
| IN3 | D11 |
| IN4 | D10 |
| OUT1/OUT2 | Left motor pair |
| OUT3/OUT4 | Right motor pair |
| HM-10 TX | Arduino D2 (software RX) |
| HM-10 RX | Arduino D3 (software TX) |
| Grounds | Common ground |

The report lists a 12 V motor-driver supply and a separate 9 V Arduino barrel-jack supply, but its overview also mentions regulated power from the driver. Verify the actual wiring rather than combining these arrangements. The report lists 5 V for the Bluetooth module; verify the specific breakout's supply rating and use appropriate logic-level shifting for its RX input. Verify motor voltage, combined stall current per channel, driver cooling, enable jumper configuration and battery ratings before energizing. Do not assume the reported wiring is safe for every hardware variant.

The original schematic and FSM are in `images/`. The reconstructed sketch retains the report's pin patterns; verify actual wheel polarity because the turn function patterns and narrative may depend on motor orientation.
