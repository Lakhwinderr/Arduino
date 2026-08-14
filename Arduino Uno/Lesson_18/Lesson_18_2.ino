// // Blinking the LED the input number times

// int number = 0;
// int ledPin = 13;
// int bt = 500;
// void setup() {
//   // put your setup code here, to run once:
//    Serial.begin(9600);
//    pinMode(ledPin, OUTPUT);
// }

// void loop() {
//   // put your main code here, to run repeatedly:
//   Serial.println("Please enter the number: ");
//   while(Serial.available() == 0){

//   }
//   number = Serial.parseInt();
//   Serial.print("Your number is ");
//   Serial.println(number);

//   for(int i = 0; i < number; i++){
//     digitalWrite(ledPin, HIGH);
//     delay(bt);
//     digitalWrite(ledPin, LOW);
//     delay(bt);
//   }
// }
