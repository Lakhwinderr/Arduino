// // using tone() function
// int buzzPin = 10;
// int frequency;
// void setup() {
//   Serial.begin(9600);
// }

// void loop() {
//   Serial.println("Enter the frequency: ");
//   while(Serial.available() == 0){

//   }
//   frequency = Serial.parseInt();

//   tone(buzzPin, frequency); // play 1000 Hz tone

//   delay(2000);         // for 2 seconds

//   noTone(buzzPin);     // stop tone

//   delay(1000);         // wait 1 second
// }