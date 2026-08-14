int red = 13;
int green = 12;
int redDelay = 3000;
int greenDelay = 4000;
String str1 = "The red light is now ON for ";
String str2 = "The red light is now OFF for ";
String str3 = "The green light is now ON for ";
String str4 = "The green light is now OFF for ";

void setup() {
  // put your setup code here, to run once:
   pinMode(red, OUTPUT);
   pinMode(green, OUTPUT);

  //set the serial output on
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(red, HIGH);
  Serial.print(str1);
  Serial.print(redDelay);
  Serial.println("ms.");
  delay(redDelay);

  digitalWrite(red, LOW);
  Serial.print(str2);
  Serial.print(redDelay);
  Serial.println("ms.");
  delay(redDelay);

  digitalWrite(green, HIGH);
  Serial.print(str3);
  Serial.print(greenDelay);
  Serial.println("ms.");
  delay(greenDelay);

  digitalWrite(green, LOW);
  Serial.print(str4);
  Serial.print(greenDelay);
  Serial.println("ms.");
  delay(greenDelay);

}
