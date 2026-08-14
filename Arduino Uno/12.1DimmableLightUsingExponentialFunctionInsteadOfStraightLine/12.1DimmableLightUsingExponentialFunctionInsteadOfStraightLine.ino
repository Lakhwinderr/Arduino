int potPin = A2; //this is a hexadecimal value
int potVal;
int br = 9600;
int waitT = 100;
float volts;
float volts2;
int ledPin = 2;
int writeVal;

//this time instead of linear scale we are using exponential scale
void setup() {
  // put your setup code here, to run once:
  pinMode(potPin, INPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(br);
}

void loop() {
  // put your main code here, to run repeatedly:
  potVal = analogRead(potPin);
  volts = (5./1023.)*potVal;
  writeVal = pow(2, potVal/127.875) - 1;
  volts2 = (5./255.)*writeVal;
  Serial.print("PotVal = ");
  Serial.print(potVal);
  Serial.print(" writeVal = ");
  Serial.print(writeVal);
  Serial.print(" Voltage Drop = ");
  Serial.print(volts);
  Serial.print(", ");
  Serial.println(volts2);

  //now use the writeVal value to input the analogWrite function
  analogWrite(ledPin, writeVal);
  delay(waitT);
}
