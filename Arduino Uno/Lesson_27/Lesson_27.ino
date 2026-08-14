// Understanding Push Buttons and Pull Up and Pull Down Resistors
int buttonPin = 12;
int ledPin = 8;
int dt = 50;
int readVal;
void setup() {
  // put your setup code here, to run once:
     Serial.begin(9600);
     pinMode(buttonPin, INPUT);
     pinMode(ledPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
   readVal = digitalRead(buttonPin);
   Serial.println(readVal);
   if(readVal == 0){
    digitalWrite(ledPin, HIGH);
   }else if(readVal == 1){
    digitalWrite(ledPin, LOW);
   }

   delay(dt);
}
