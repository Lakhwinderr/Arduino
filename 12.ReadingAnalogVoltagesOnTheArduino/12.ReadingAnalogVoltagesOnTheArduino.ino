int potPin = A2; //this is a hexadecimal value
int potVal;
int br = 9600;
int waitT = 100;
float volts;

int ledPin = 2;
int ledVoltage;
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
  ledVoltage = (255./1023.)*potVal;
  
  Serial.print("PotVal = ");
  Serial.print(potVal);
  Serial.print(" LED Voltage = ");
  Serial.print(ledVoltage);
  Serial.print(" Voltage Drop = ");
  Serial.println(volts);

  //now use the ledVoltage value to input the analogWrite function
  analogWrite(ledPin, ledVoltage);
  delay(waitT);
}
