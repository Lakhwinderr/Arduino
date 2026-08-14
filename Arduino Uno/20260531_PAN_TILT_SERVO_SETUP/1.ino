// #include "Servo.h"

// Servo panServo;
// Servo tiltServo;
// int panServoPin = 9;
// int tiltServoPin = 10;
// int panServoPos = 90;
// int newPanServoPos = 0;
// int tiltServoPos = 90;
// int newTiltServoPos = 0;
// int dt = 50;
// int step = 10;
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
//   for (int pan = 0, row = 0; pan <= 90; pan += step, row++) {

//     panServo.write(pan);
//     delay(dt);
//     if (row % 2 == 0) {
//       for (int tilt = 0; tilt <= 170; tilt += step) {

//         tiltServo.write(tilt);
//         delay(dt);
//       }
//     } else {
//       for (int tilt = 170; tilt > -1; tilt -= step) {

//         tiltServo.write(tilt);
//         delay(dt);
//       }
//     }
//   }
//   for (int pan = 90, row = 0; pan > -1; pan -= step, row++) {

//     panServo.write(pan);
//     delay(dt);
//     if (row % 2 == 0) {
//       for (int tilt = 0; tilt <= 170; tilt += step) {

//         tiltServo.write(tilt);
//         delay(dt);
//       }
//     } else  {
//       for (int tilt = 170; tilt > -1; tilt -= step) {

//         tiltServo.write(tilt);
//         delay(dt);
//       }
//     }
//   }
// }
