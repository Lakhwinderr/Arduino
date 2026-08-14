// // Understanding HC-05 bluetooth module
#include <SoftwareSerial.h>

SoftwareSerial BT(10, 11);
int ledPin = 3;
void setup()
{
  Serial.begin(9600);
  BT.begin(9600);
  pinMode(ledPin, OUTPUT);
  Serial.println("Bluetooth Ready");
}

void loop()
{
  if (BT.available())
  {
    char c = BT.read();

    Serial.print("Received: ");
    Serial.println(c);
    if(c == 'a'){
      digitalWrite(ledPin, HIGH);
    }
    else if(c == 'b'){
      digitalWrite(ledPin, LOW);
    }
  }
  
}