// // RPM Meter-- number of pulses in a time interval -- good for measuring faster speeds

// volatile unsigned long pulseCount = 0;
// unsigned long lastMeasurement = 0;

// volatile unsigned long lastPulseTime = 0;
// int rpm = 0;

// void reedISR() {
//   unsigned long now = millis();

//     if(now - lastPulseTime > 100)
//     {
//         pulseCount++;
//         lastPulseTime = now;
//     }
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
//   if (millis() - lastMeasurement >= 10000) {
//     lastMeasurement = millis();

//     unsigned long pulses;

//     noInterrupts();

//     pulses = pulseCount;
//     pulseCount = 0;

//     interrupts();

//     unsigned long rpm = pulses * 6;
//     Serial.print("Pulses = ");
//     Serial.println(pulses);

//     Serial.print("RPM = ");
//     Serial.println(rpm);
//   }
// }