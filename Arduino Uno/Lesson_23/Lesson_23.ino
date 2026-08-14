// // Changing the tone of the active buzzer
// int buzzPin = 8;
// int frequency = 0;
// int dt = 0;

// void setup() {
//   // put your setup code here, to run once:
//   pinMode(buzzPin, OUTPUT);
//   Serial.begin(9600);
// }

// void loop() {
//   // put your main code here, to run repeatedly:
//   Serial.println("Enter the frequency of sound: ");
//   // while(Serial.available() == 0){

//   // }
//   frequency = Serial.parseInt();
//   if(frequency == 0){
//      digitalWrite(buzzPin, LOW);
//   }
//   dt = 1000/(2*frequency);

//   while(Serial.available() == 0){
//      buzzer(dt);
//   }

// }

// void buzzer(int dt){
//      if(frequency == 0){
//      digitalWrite(buzzPin, LOW);
//      return;
//   }
//     digitalWrite(buzzPin, HIGH);
//     delay(dt);
//     digitalWrite(buzzPin, LOW);
//     delay(dt);
// }


