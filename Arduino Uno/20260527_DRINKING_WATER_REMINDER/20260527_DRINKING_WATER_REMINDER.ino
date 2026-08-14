// drinking water reminder
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

unsigned long reminderTime = 0;
unsigned long messageStartTime = 0;
unsigned long buzzerStartTime = 0;
unsigned long  buzzTime = 1000;

bool displayMessage = false;
bool buzzSwitch = false;
const int buzzPin = 8;
const unsigned long interval = 600000;//1800000;
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  // put your setup code here, to run once:
  pinMode(buzzPin, OUTPUT);
  Serial.begin(9600);

  delay(100);  //giving hardware a little time to settle
  lcd.init();
  lcd.backlight();
}

void loop() {
  // put your main code here, to run repeatedly:
  unsigned long currentTime = millis();
  // Serial.println(currentTime);
  if(!displayMessage &&  currentTime - reminderTime < interval){
    lcd.home();
    lcd.print("Do your work");
  }
  if (currentTime - reminderTime > interval - 1 && (!displayMessage)) {
    Serial.println("Drink Water");
    lcd.home();
    lcd.print("                 ");
    lcd.home();
    lcd.print("Drink Water");
    displayMessage = true;
    messageStartTime = currentTime;
    buzzSwitch = true;
    buzzerStartTime = currentTime;
  }
  
  if(buzzSwitch && currentTime - buzzerStartTime >= buzzTime){
    buzzSwitch = false;
    digitalWrite(buzzPin, LOW);
  }
  if(buzzSwitch){
    Serial.println("Buzzer ON");
    digitalWrite(buzzPin, HIGH);
  }
  if (displayMessage && currentTime - messageStartTime > 2000 - 1) {
    Serial.println("Message Ended");
    
    displayMessage = false;
    reminderTime = currentTime;
  }
}
