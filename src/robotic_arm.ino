#include <Servo.h>

const int POT_PINS[6]   = {A0, A1, A2, A3, A4, A5};
const int SERVO_PINS[6] = {3, 5, 6, 9, 10, 11};

Servo joint[6];

const int POT_MIN[6]   = {0, 0, 0, 0, 0, 0};
const int POT_MAX[6]   = {1023, 1023, 1023, 1023, 1023, 1023};

const int SERVO_MIN[6] = {0, 30, 30, 0, 0, 0};
const int SERVO_MAX[6] = {180, 150, 150, 180, 180, 90};

int lastAngle[6] = {0, 0, 0, 0, 0, 0};

void setup() {
  Serial.begin(11500);
  for (int i = 0; i < 6; i++) {
    joint[i].attach(SERVO_PINS[i]);
    joint[i].write(SERVO_MIN[i]);
  }
  Serial.println("6-DOF Arm Ready");
}

void loop() {
  for (int i = 0; i < 6; i++) {
    int raw = analogRead(POT_PINS[i]);
    int angle = map(raw, POT_MIN[i], POT_MAX[i], SERVO_MIN[i], SERVO_MAX[i]);
    angle = constrain(angle, SERVO_MIN[i], SERVO_MAX[i]);

    if (abs(angle - lastAngle[i]) > 1) {
      joint[i].write(angle);
      lastAngle[i] = angle;
      Serial.print("J");
      Serial.print(i);
      Serial.print(": ");
      Serial.print(raw);
      Serial.print(" -> ");
      Serial.println(angle);
    }
  }
  delay(15);
}
