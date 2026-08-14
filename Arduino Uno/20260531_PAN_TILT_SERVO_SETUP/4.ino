int xPin = A0;
int yPin = A1;
int xVal = 0;
int yVal = 0;
int dt = 0;

#include "Servo.h"

Servo panServo;
Servo tiltServo;
int panServoPin = 9;
int tiltServoPin = 10;
int panAngle = 90;
int tiltAngle = 90;
int panStep = 4;
int tiltStep = 4;
void setup() {
  Serial.begin(9600);
  panServo.attach(panServoPin);
  tiltServo.attach(tiltServoPin);
  panServo.write(panAngle);
  tiltServo.write(tiltAngle);
}
void loop() {
  xVal = analogRead(xPin);
  yVal = analogRead(yPin);
  Serial.print("xVal: ");
  Serial.print(xVal);
  Serial.print("  yVal: ");
  Serial.println(yVal);
  Serial.print("panAngle ");
  Serial.println(panAngle);
  Serial.print("tiltAngle ");
  Serial.println(tiltAngle);
  if (xVal < 100) {
    panAngle += panStep;

    Serial.print("panAngle ");
    panAngle = constrain(panAngle, 0, 180);
    Serial.println(panAngle);
    panServo.write(panAngle);
  } else if (xVal > 900) {
    panAngle -= panStep;
    Serial.print("panAngle ");
    panAngle = constrain(panAngle, 0, 180);
    Serial.println(panAngle);
    panServo.write(panAngle);
  }

  if (yVal > 900) {
    tiltAngle += tiltStep;
    Serial.print("tiltAngle ");
    tiltAngle = constrain(tiltAngle, 20, 90);
    Serial.println(tiltAngle);
    tiltServo.write(tiltAngle);
  } else if (yVal < 100) {
    tiltAngle -= tiltStep;
    Serial.print("tiltAngle ");
    tiltAngle = constrain(tiltAngle, 20, 90);
    Serial.println(tiltAngle);
    tiltServo.write(tiltAngle);
  }
  delay(dt);
}