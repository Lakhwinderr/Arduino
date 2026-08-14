#include <Servo.h>
int servoPin = 3;
int servoAngle;
int br = 115200;
Servo myServo;
int dt;
String prompt = "Enter the dt: ";
void setup() {
  // put your setup code here, to run once:
  Serial.begin(br);
  myServo.attach(servoPin);
  myServo.write(0);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.print(prompt);
  while(Serial.available() == 0){

  }
  dt = Serial.parseInt();
  Serial.println(dt);
  // servoAngle = Serial.parseInt();
  // Serial.println(servoAngle);
  // myServo.write(servoAngle);
  // delay(dt);

  // let's try to run in a for loop
  for(int i = 0; i < 181; i++){
    myServo.write(i);
    delay(dt);
  }
  for(int i = 179; i >-1; i--){
    myServo.write(i);
    delay(dt);
  }
}
