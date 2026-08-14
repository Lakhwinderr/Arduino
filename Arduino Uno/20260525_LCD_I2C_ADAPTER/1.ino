// #include <Wire.h>
// #include <LiquidCrystal_I2C.h>
// #include <math.h>
// // avoid using lcd.clear() as much you can, just overwrite the characters
// LiquidCrystal_I2C lcd(0x27, 16, 2);
// long num = 0;
// long newNum;
// String number;
// void setup() {
//   lcd.init();
//   lcd.backlight();
//   Serial.begin(9600);
// }

// void loop() {
//   while (Serial.available() == 0) {
//   }
//   newNum = Serial.parseInt();

//   lcd.setCursor(0, 0);

//   if (newNum != num) {
//     // lcd.setCursor(0,0);

//     number = newNum;
//     if (newNum >= 10) {
//       lcd.print("Your number is ");
//       lcd.print(number[0]);
//       lcd.setCursor(0, 1);
//       lcd.print("                ");
//       lcd.setCursor(0, 1);
//       for (int i = 1; i < number.length(); i++) {
//         lcd.print(number[i]);
//       }
//     } else {
//       lcd.setCursor(0, 1);
//       lcd.print("                ");

//       lcd.setCursor(0, 0);
//       lcd.print("Your number is ");
//       lcd.print(newNum);
//     }

//   } else if (newNum == 0 && num == 0) {
//     lcd.print("Your number is 0");
//   }
//   num = newNum;
// }