// #include <Wire.h>
// #include <LiquidCrystal_I2C.h>

// // avoid using lcd.clear() as much you can, just overwrite the characters
// // use lcd.home() instead of clear()
// LiquidCrystal_I2C lcd(0x27, 16, 2);

// int num = 100;

// void setup() {
//   delay(100);//giving hardware a little time to settle
//   lcd.init();
//   lcd.backlight();
//   Serial.begin(9600);
// }

// void loop() {
//   lcd.home();
//   lcd.print("               "); //we cleared screen 
//   lcd.home(); //then moved to cursor home - (0,0)
//   lcd.print(num);
//   delay(300);
//   num--;
  
// }