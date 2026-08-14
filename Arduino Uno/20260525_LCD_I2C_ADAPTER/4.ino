// #include <Wire.h>
// #include <LiquidCrystal_I2C.h>

// // avoid using lcd.clear() as much you can, just overwrite the characters
// // use lcd.home() instead of clear()
// LiquidCrystal_I2C lcd(0x27, 16, 2);

// int num = 100;
// byte icon[8] = {
//   B01010,
//   B11111,
//   B11111,
//   B11111,
//   B01110,
//   B00100,
//   B00000,
//   B00000
// };

// void setup() {
//   delay(100);  //giving hardware a little time to settle
//   lcd.init();
//   lcd.backlight();
//   //  lcd.createChar(0, firstHalf);
// }

// void loop() {
//   for (int i = 0; i < 16; i += 2) {
//     lcd.createChar(0, icon);
//     lcd.setCursor(i, 0);
//     lcd.write(0);
//   }
// }