int potPin  = A0;
int potVal;
int br = 115200;
int dt = 100;

#include <Servo.h>
int servoPin = 3;
Servo myServo;
int servoDt = 50;
int servoAngle;

String prompt = "Servo Angle is ";
void setup() {
  // put your setup code here, to run once:
  pinMode(potPin, INPUT);
  Serial.begin(br);
  myServo.attach(servoPin);
  myServo.write(180);
}

void loop() {
  // put your main code here, to run repeatedly:
    potVal = analogRead(potPin);
   
    Serial.println(potVal);
    servoAngle = 180;
    for(float i = 0; i< potVal; i+=(1023./180) ){
      servoAngle--;
    }
    // servoAngle = (180./1023.)*potVal;
    Serial.print(prompt);
    Serial.println(servoAngle);
    myServo.write(servoAngle);
  
    
    delay(servoDt);
}
