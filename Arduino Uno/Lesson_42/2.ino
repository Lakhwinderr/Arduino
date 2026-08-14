// // Understanding How to Use a Serial to Parallel Shift Register (74HC595)
// int latchPin = 11;
// int clockPin = 9;
// int dataPin = 12;

// byte LEDs = 0;
// int dt = 1000;
// void setup() {
//   // put your setup code here, to run once:
//   Serial.begin(9600);
//   pinMode(latchPin, OUTPUT);
//   pinMode(clockPin, OUTPUT);
//   pinMode(dataPin, OUTPUT);


//    for (int i = 0; i < 256; i++) {
//     digitalWrite(latchPin, LOW);
//     shiftOut(dataPin, clockPin, MSBFIRST, i);
//     digitalWrite(latchPin, HIGH);
//     delay(dt);
//   }

  
// }

// void loop() {
//   // put your main code here, to run repeatedly:
 
// }
