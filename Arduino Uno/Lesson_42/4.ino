// // Understanding How to Use a Serial to Parallel Shift Register (74HC595)
// int latchPin = 11;
// int clockPin = 9;
// int dataPin = 12;

// byte LEDs = 0b10101010;
// int dt = 1000;
// int dir  = 0;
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
//   if(LEDs < 0){
//     dir = 1;
//   }else if(LEDs > 255){
//     dir = 0;
//   }
//   if(dir==0){
//     LEDs/=0b00000010; //dividing by two 
//   }else if(dir == 1){
//     LEDs+=LEDs; //multiplying by two
//   }
  
//   delay(dt);
// }
