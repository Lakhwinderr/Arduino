// // Understanding and Using Active Buzzers
// int number; 
// int buzzerPin  = 8;
// int bt = 1000;
// void setup() {
//   // put your setup code here, to run once:
//   Serial.begin(9600);
//   pinMode(buzzerPin, OUTPUT);
// }

// void loop() {
//   // put your main code here, to run repeatedly:
//   Serial.println("Enter the number:");
//   while(Serial.available() == 0){

//   }
//   number = Serial.parseInt();

//   if(number > 10){
//     digitalWrite(buzzerPin, HIGH);
//     delay(bt);
//     digitalWrite(buzzerPin, LOW);
//   }
  
// }
