// // Understanding RGB LED's
// int redPin = 9;
// int greenPin = 10;
// int bluePin = 11;
// String color; 

// void setup() {
//   // put your setup code here, to run once:
//   Serial.begin(9600);
//   pinMode(redPin, OUTPUT);
//   pinMode(greenPin, OUTPUT);
//   pinMode(bluePin, OUTPUT);
// }

// void loop() {
//   // put your main code here, to run repeatedly:
//     analogWrite(redPin, 255);
//     analogWrite(bluePin, 255);
//     analogWrite(greenPin, 255);

  
//   if(color == "red"){
//     digitalWrite(redPin, LOW);
//   }
//   if(color == "green"){
//     digitalWrite(greenPin, LOW);
//   }
//   if(color == "blue"){
//     digitalWrite(bluePin, LOW);
//   }
//   if(color == "yellow"){
//     digitalWrite(redPin, LOW);
//     digitalWrite(greenPin, LOW);
//   }
//   if(color == "pink"){
//     digitalWrite(redPin, LOW);
//     digitalWrite(bluePin, LOW);  
//   }
//   if(color == "cyan"){
//     digitalWrite(greenPin, LOW);
//     digitalWrite(bluePin, LOW);
//   }

//   Serial.println("Enter the color: ");
//   while(Serial.available() == 0 ){
    
//   }
//   color = Serial.readString();
  
// }
