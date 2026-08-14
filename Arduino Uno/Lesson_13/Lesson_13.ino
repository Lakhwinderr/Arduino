// int readVoltage;
// int readPin = A1;
// int delayTime = 500;
// float V2 = 0;
// int redPin = 9;
// void setup() {
//   // put your setup code here, to run once:
//   pinMode(A1, INPUT);
//   pinMode(redPin, OUTPUT);
//   Serial.begin(9600);
// }

// void loop() {
//   // put your main code here, to run repeatedly:
//   readVoltage = analogRead(A1);
//   V2 = (5./1023.)*readVoltage;
//   Serial.println(V2);
//   if(V2 > 2.0 &&  V2 < 3.0){
//     digitalWrite(redPin, HIGH);
//   }
//   if(V2 < 2.0 || V2 > 3.0){
//     digitalWrite(redPin, LOW);
//   }
//   delay(delayTime);
// }
