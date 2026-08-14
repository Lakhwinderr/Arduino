// // Mixing Primary Colors with an RGB LED
// int redPin = 9;
// int greenPin = 10;
// int bluePin = 11;
// int dt = 100;

// void setup() {
//   // put your setup code here, to run once:
//   pinMode(redPin, OUTPUT);
//   pinMode(greenPin, OUTPUT);
//   pinMode(bluePin, OUTPUT);
// }

// void loop() {
//   // put your main code here, to run repeatedly:
//   for(int i =0; i < 256; i+=25){
//     for(int j = 0; j < 256; j+=25){
//       for(int k = 0; k < 256; k+=25){
//         turnLED(i,j,k);
//         delay(dt);
//       }
//     }
//   }
// }

// void turnLED(int redVal, int greenVal, int blueVal){
//   analogWrite(redPin, 255 - redVal);
//   analogWrite(greenPin, 255 - greenVal);
//   analogWrite(bluePin, 255 - blueVal);
// }