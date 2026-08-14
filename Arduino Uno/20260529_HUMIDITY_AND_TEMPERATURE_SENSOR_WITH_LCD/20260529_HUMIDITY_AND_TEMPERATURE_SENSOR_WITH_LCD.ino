// Humidity and Tem
NEW SKETCH
perature Sensor with LCD
#include <DHT.h>
#include <Wire.h>  //used for I2C pins -- a4 --> sda, a5 --> scl
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);
#define DHTPIN 2
#define DHTTYPE DHT11

DHT myDht(DHTPIN, DHTTYPE);

float h;
float t;
float oldH = -999;
float oldT = -999;  //float oldH; float oldT; contain random memory values at startup.
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  myDht.begin();

  delay(100);  //giving hardware a little time to settle
  lcd.init();
  lcd.backlight();
}

void loop() {
  // put your main code here, to run repeatedly:
  delay(2000);
  h = myDht.readHumidity();
  t = myDht.readTemperature();

  if (isnan(h) || isnan(t)) {
    Serial.println("Failed to read the sensor values.");
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Failed to read");
    lcd.setCursor(0, 1);
    lcd.print("DHT11 values");
  } else {
    Serial.print("Temperature: ");
    Serial.print(t);
    Serial.print("  Humidity: ");
    Serial.println(h);

    if (abs(oldH - h) > 0.1 || abs(oldT - t) > 0.1) {  //we use abs(oldH - h) > 0.1 || abs(oldT - t) > 0.1
      //instead of  (oldH != h || oldT != t) cos floating-point numbers can be tricky.
      
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.setCursor(0, 0);

      lcd.print("T:");
      lcd.print(t);
      lcd.print("C");

      lcd.setCursor(0, 1);
      lcd.print("H:");
      lcd.print(h);
      lcd.print("%");
    }
    oldH = h;
    oldT = t;
  }
}
