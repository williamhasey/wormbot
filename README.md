# WormBot: In-Pipe Locomotion with Soft Origami Pneumatic Actuators

A soft pneumatic pipe-crawling robot built for the Robosoft In-Pipe Locomotion competition in ROB 498 Soft Robotics at the University of Michigan (Winter 2025).

**Team:** William Hasey, Sara Lopez, Adrian Helmerci

WormBot moves through pipes with three individually controlled Kresling origami actuators and flexible 3D-printed feet, using friction-based locomotion. It placed in the top three at the competition, clearing straight sections, turns, and a flexible tube obstacle despite an actuator leak mid-run. The full design and results are in [`paper/WormBot_Final_Report.pdf`](paper/WormBot_Final_Report.pdf).

## Valve control

William Hasey wrote the valve control code. `firmware/Pneumatics/Pneumatics.ino` drives the solenoid valves that connect each actuator to vacuum. Single-key serial commands sequence the gait:

| Key | Action |
|---|---|
| `q` | Toggle the red actuator |
| `w` | Toggle the yellow actuator and its release valve |
| `e` | Toggle the black actuator and its release valve |
| `r` | Toggle all three actuators |

Open the sketch in the Arduino IDE, upload it, and send the keys from the Serial Monitor at 9600 baud.
