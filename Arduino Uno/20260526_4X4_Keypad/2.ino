// // Using 4X4 Keypad
// #include <Keypad.h>
// #include <string.h>
// char arr[5] = "";
// int i = 0;

// const byte ROWS = 4;
// const byte COLS = 4;
// int ledPin = 13;
// bool toggle = false;
// char keys[ROWS][COLS] = {
//   { '1', '2', '3', 'A' },
//   { '4', '5', '6', 'B' },
//   { '7', '8', '9', 'C' },
//   { '*', '0', '#', 'D' }
// };

// byte rowPins[ROWS] = { 9, 8, 7, 6 };
// byte colPins[COLS] = { 5, 4, 3, 2 };

// Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

// void setup() {
//   Serial.begin(9600);
//   pinMode(ledPin, OUTPUT);
// }

// void loop() {
//   char key = keypad.getKey();

//   if (key) {
//     // Serial.print("Pressed: ");

//     if (i < 4) {
//       Serial.print('*');
//       if(i == 3){
//           Serial.println('*');
//       }
//       arr[i] = key;
//       arr[i + 1] = '\0';
//       i++;
//     }
//     if (i > 3) {
      
//       if (key == '#') {
//         if (strcmp(arr, "0000") == 0) {
//           Serial.println("MATCH");
//           digitalWrite(ledPin, HIGH);
//           delay(1000);
//           digitalWrite(ledPin, LOW);
//         } else {
//           Serial.println("WRONG PASSWORD. ENTER AGAIN");
//         }
//         i = 0;
//         arr[0] = '\0';
//       }else{
//         Serial.println("Press #");
//       }
//     }
//   }
// }