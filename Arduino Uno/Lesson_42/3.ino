// // Understanding How to Use a Serial to Parallel Shift Register (74HC595)
// int latchPin = 11;
// int clockPin = 9;
// int dataPin = 12;

// byte LEDs = 0b00000000;
// int dt = 200;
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
//   LEDs+=1;
//   delay(dt);
// }
