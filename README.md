# 6-DOF Robotic Arm with Potentiometer Joint Feedback

A 6-degree-of-freedom robotic arm that mimics human arm motion. Each joint angle is read from a potentiometer, and the motion is replicated by servos in real time.

##  Features

- 6 independent joints (Base, Shoulder, Elbow, Wrist Pitch, Wrist Roll, Gripper)
- Potentiometer-based angle sensing
- Real-time servo mirroring
- Serial monitor debugging output
- Modular code — easy to extend

##  Hardware Requirements

| Component | Quantity | Notes |
|---|---|---|
| Arduino Nano | 1 | Nano as ADC Controller|
| Potentiometer (10kΩ linear) | 6 | One per joint |
| Servo motor (MG90 / MG996R) | 6 | MG996R for heavier joints |
| 5V–6V power supply (15A+) | 1 | Do NOT power servos from Arduino 5V |
| single standed wires |  needed |as per requirement|
| Breadboard / PCB | 1 | circuit frame|
| Arm frame | 1 | 3D-printed parts |

##  Wiring

### Potentiometers → Arduino

| Joint | Arduino Pin |
|---|---|
| Base | A0 |
| Shoulder | A1 |
| Elbow | A2 |
| Wrist Pitch | A3 |
| Wrist Roll | A4 |
| Gripper | A5 |

Each potentiometer: VCC → 5V, GND → GND, Wiper → Analog pin.

### Servos → Arduino

| Joint | Arduino Pin |
|---|---|
| Base | D3 |
| Shoulder | D5 |
| Elbow | D6 |
| Wrist Pitch | D9 |
| Wrist Roll | D10 |
| Gripper | D11 |

Servo signal → Arduino pin, Servo VCC → external 5V–6V supply, Servo GND → common GND.

##  Software

- Arduino IDE
- Servo.h library (built-in)

### Upload Steps

1. Wire the circuit as shown above
2. Open `src/robotic_arm.ino` in Arduino IDE
3. Select your board and port
4. Upload the code
5. Open Serial Monitor (115200 baud)
6. Move the potentiometers — servos follow

 ## 🎬 Demo Video

[![Watch Demo](https://github.com/kishoredevaraj01/6-dof-robotic-arm/blob/main/doc/file_0000000024389208814e18a855e14540.png)](https://youtube.com/shorts/evhlsOnJX1M?si=m5MKRczSmHsbphG5)

##  Troubleshooting

| Problem | Fix |
|---|---|
| Servos jitter | Add 100µF capacitor across servo power; common ground |
| Servo doesn't move | Check external power supply; verify signal pin |
| Angle inverted | Swap SERVO_MIN and SERVO_MAX for that joint |
| Arduino resets | Power servos from separate supply |

##  License

MIT License
