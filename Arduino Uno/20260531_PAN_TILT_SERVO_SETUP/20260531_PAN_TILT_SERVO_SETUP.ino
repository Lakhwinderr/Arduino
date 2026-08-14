// #include "Servo.h"

// Servo panServo;
// Servo tiltServo;
// int panServoPin = 9;
// int tiltServoPin = 10;
// int panServoPos = 90;
// int newPanServoPos = 0;
// int tiltServoPos = 90;
// int newTiltServoPos = 0;
// int dt = 5;
// void setup() {
//   // put your setup code here, to run once:
//   panServo.attach(panServoPin);
//   tiltServo.attach(tiltServoPin);
//   panServo.write(panServoPos);    // move to initial position
//   tiltServo.write(tiltServoPos);  // move to initial position
//   delay(500);

//   Serial.begin(9600);
// }

// void loop() {
//   // put your main code here, to run repeatedly:
//   Serial.println("Enter pan angle:");

//   while (Serial.available() == 0) {}

//   newPanServoPos = Serial.parseInt();

//   while (Serial.available() > 0) {
//     Serial.read();
//   }

//   Serial.println("Enter tilt angle:");

//   while (Serial.available() == 0) {}

//   newTiltServoPos = Serial.parseInt();

//   while (Serial.available() > 0) {
//     Serial.read();
//   }

//   newPanServoPos = constrain(newPanServoPos, 0, 180);
//   newTiltServoPos = constrain(newTiltServoPos, 0, 180);
//   if (newPanServoPos > panServoPos) {
//     for (int i = panServoPos; i < newPanServoPos + 1; i++) {
//       panServo.write(i);
//       delay(dt);
//     }
//   } else if (newPanServoPos < panServoPos) {
//     for (int i = panServoPos; i > newPanServoPos - 1; i--) {
//       panServo.write(i);
//       delay(dt);
//     }
//   }
//   if (newTiltServoPos > tiltServoPos) {
//     for (int i = tiltServoPos; i < newTiltServoPos + 1; i++) {
//       tiltServo.write(i);
//       delay(dt);
//     }
//   } else if (newTiltServoPos < tiltServoPos) {
//     for (int i = tiltServoPos; i > newTiltServoPos - 1; i--) {
//       tiltServo.write(i);
//       delay(dt);
//     }
//   }




//   panServoPos = newPanServoPos;
//   tiltServoPos = newTiltServoPos;
// }
