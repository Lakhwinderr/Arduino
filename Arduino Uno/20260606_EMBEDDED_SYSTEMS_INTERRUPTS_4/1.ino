// volatile long position = 0;
// volatile bool CLK = 1;
// volatile bool DT = 1;
// unsigned long lastUpdateTime = 0;
// bool copyCLK;
// bool copyDT;  
// long positionCopy;

// void encoderISR() {
//   unsigned long now = millis();
//   if (now - lastUpdateTime > 5) {
//     lastUpdateTime = now;
//     CLK = digitalRead(2);
//     DT = digitalRead(3);
//     if (CLK != DT) {
//       position++;
//     } else {
//       position--;
//     }
//   }
// }

// void setup() {
//   Serial.begin(9600);

//   pinMode(2, INPUT_PULLUP);
//   pinMode(3, INPUT_PULLUP);

//   attachInterrupt(
//     digitalPinToInterrupt(2),
//     encoderISR,
//     CHANGE);
// }

// void loop() {
//   static long lastPosition = 0;
//   noInterrupts();
//   copyCLK = CLK;
//   copyDT = DT;
//   positionCopy = position;
//   interrupts();
//   if (positionCopy != lastPosition) {
//     lastPosition = positionCopy;

//     Serial.print("Position = ");
//     Serial.println(positionCopy);
//     Serial.print("CLK ");
//     Serial.print(copyCLK);
//     Serial.print(" DT ");
//     Serial.println(copyDT);
//   }
// }