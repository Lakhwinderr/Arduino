// // Understanding How to Use a Serial to Parallel Shift Register (74HC595)
// int latchPin = 11;
// int clockPin = 9;
// int dataPin = 12;

// byte LEDs = 0b10100000;
// int dt = 1000;
// byte tempLEDs = 0x00;
// void setup() {
//   // put your setup code here, to run once:
//   Serial.begin(9600);
//   pinMode(latchPin, OUTPUT);
//   pinMode(clockPin, OUTPUT);
//   pinMode(dataPin, OUTPUT);

// }

// void loop() {
//   // put your main code here, to run repeatedly:
//   Serial.println(LEDs);
//   digitalWrite(latchPin, LOW);
//   shiftOut(dataPin, clockPin, MSBFIRST, LEDs);
//   digitalWrite(latchPin, HIGH);
//    tempLEDs = LEDs;
//   // for(int i = 0; i< 7; i++){
//   //   LEDs*=2;
//   // }
//    LEDs*=128;
//   Serial.println(LEDs,BIN);
//   tempLEDs/=2;
//   LEDs += tempLEDs; 
//   Serial.println(LEDs,BIN);
//   delay(dt);
// }
