#include <Wire.h> //important for i2c pins, remember a4 --- sda and a5 -- scl
#include <LiquidCrystal_I2C.h>

// avoid using lcd.clear() as much you can, just overwrite the characters
// use lcd.home() instead of clear()
LiquidCrystal_I2C lcd(0x27, 16, 2);

String screen[4] = { "Home", "Temp: 28C", "Hum: 40%", "Waheguru" };
int screenNum = 5;
int oldScreenNum = 5;
void setup() {
  delay(100);  //giving hardware a little time to settle
  lcd.init();
  lcd.backlight();

  Serial.begin(9600);
}

void loop() {
  while (Serial.available() == 0) {
  }

  int screenNum = Serial.parseInt();
  
  if (oldScreenNum != screenNum) {
    Serial.println(screenNum);
    lcd.home();
    lcd.print("                ");
    lcd.home();
    for (int i = 0; i < 4; i++) {
      if (i == screenNum) {
        lcd.print(screen[i]);
      }
    }
    if(screenNum>3){
      lcd.print("Invalid Mode");
    }
  }
  oldScreenNum = screenNum;
}