// // RPM Meter -- 
// this code is not right answer for calculation of rpm using the time interval between two pulse
// cos you have to measure the time exactly when the isr occurs - isr
// volatile unsigned long pulseTime = 0;
// volatile unsigned long previousPulseTime;
// volatile unsigned long currentPulseTime = 0;
// volatile unsigned long lastPulseTime = 0;
// bool pulse = false;

// int rpm = 0;

// void reedISR() {
//   unsigned long now = millis();

//   if (now - lastPulseTime > 100) {
//     pulse = true;
//     lastPulseTime = now;
//   }
// }

// void setup() {
//   Serial.begin(9600);
//   pinMode(2, INPUT_PULLUP);
//   attachInterrupt(
//     digitalPinToInterrupt(2),
//     reedISR,
//     FALLING);
// }

// void loop() {
//   if (pulse) {
//     noInterrupts();
//     pulse = false;
//     previousPulseTime = currentPulseTime;
//     currentPulseTime = millis();
//     interrupts();
//     rpm = 60000/((currentPulseTime - previousPulseTime)); 
//     Serial.print("RPM = ");
//     Serial.println(rpm);
//   }
// }