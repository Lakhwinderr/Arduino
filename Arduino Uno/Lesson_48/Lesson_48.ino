// // Connecting and Using LCD Display
// #include <LiquidCrystal.h>

// LiquidCrystal lcd(7, 8, 9, 10, 11, 12);
// char letters[6]  = {'H','E', 'L','L','O','!'};
// void setup() {
//   lcd.begin(16, 2);

//   // lcd.write(byte(0));
// }

// void loop(){
//   lcd.setCursor(0,0);
//   for (int i = 0; i < 6; i++) {
//   lcd.setCursor(0, 0);
//    lcd.print(letters[i]);
//    delay(400);
//   lcd.setCursor(0, 0);
//    lcd.print(" ");

//    delay(400);
//   }
// }