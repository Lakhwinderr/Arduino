// Understanding and using Servos 
// Controlling the angle using potentiometer
#include <Servo.h>

int servoPin = 9;
int angle = 0;
Servo myServo;
int potPin = A0;
int potVal; 
int dt = 20;
void setup() {
  // put your setup code here, to run once:
  myServo.attach(servoPin);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  potVal = analogRead(potPin);
  angle = 180./1023. * potVal;
  Serial.print("PotVal: ");
  Serial.print(potVal);
  Serial.print(" Angle: ");
  Serial.println(angle);
  myServo.write(angle);
  delay(dt);
}
