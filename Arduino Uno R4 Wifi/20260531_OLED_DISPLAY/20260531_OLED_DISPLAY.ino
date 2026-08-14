#include <SPI.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

int screenWidth = 128;
int screenHeight = 64;
int oledReset = -1;
#define SCREEN_ADDRESS 0x3C
Adafruit_SSD1306 oled(screenWidth, screenHeight, &Wire, oledReset);
 //&Wire -- passing the I2C wire library

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  oled.begin(SSD1306_SWITCHCAPVCC, SCREEN_ADDRESS);
}

void loop() {
  // put your main code here, to run repeatedly:
  oled.clearDisplay();
  oled.display();
  oled.setCursor(0, 0);
  oled.setTextColor(WHITE);
  oled.setTextSize(3);
  oled.println(" Hello");
  oled.println(" World!");

  oled.display();
  delay(1000);
  oled.invertDisplay(1);
  delay(1000);
  oled.invertDisplay(0);
  delay(1000);

  oled.clearDisplay();
  oled.drawPixel(64, 32, WHITE);
   
}
