// #include <Wire.h>
// #include <LiquidCrystal_I2C.h>

// // avoid using lcd.clear() as much you can, just overwrite the characters
// // use lcd.home() instead of clear()
// LiquidCrystal_I2C lcd(0x27, 16, 2);

// int num = 100;
// bool toggle = false;
// byte firstHalf[8] = {
//   B11111,
//   B10001,
//   B11111,
//   B10001,
//   B11111,
//   B10001,
//   B11111,
// };
// byte secondHalf[8] = {
//   B00000,
//   B00000,
//   B11011,
//   B10101,
//   B10001,
//   B01010,
//   B00100,
// };
// void setup() {
//   delay(100);  //giving hardware a little time to settle
//   lcd.init();
//   lcd.backlight();
  

  
//   //  lcd.createChar(0, firstHalf);
// }

// void loop() {
//   for(int i = 0; i < 16; i+=2){
//     if(toggle){
//       lcd.createChar(0, firstHalf);
//       lcd.setCursor(i, 0);
//      lcd.write(0);
//      lcd.createChar( 1, secondHalf);
//      lcd.setCursor(i+1, 0);
//      lcd.write(1);
//     }else{
//        lcd.createChar(0, secondHalf);
//        lcd.setCursor(i, 0);
//       lcd.write(0);
//       lcd.createChar( 1, firstHalf);
//       lcd.setCursor(i+1, 0);
//       lcd.write(1);
//     }
    
//   }
//   for(int i = 0; i < 16; i+=2){
//     if(toggle){
//       lcd.createChar(0, firstHalf);
//       lcd.setCursor(i+1, 1);
//      lcd.write(0);
//      lcd.createChar( 1, secondHalf);
//      lcd.setCursor(i, 1);
//      lcd.write(1);
//     }else{
//        lcd.createChar(0, secondHalf);
//        lcd.setCursor(i+1, 1);
//       lcd.write(0);
//       lcd.createChar(1, firstHalf);
//       lcd.setCursor(i, 1);
//       lcd.write(1);
//     }
    
//   }
//   toggle = !toggle;
// }