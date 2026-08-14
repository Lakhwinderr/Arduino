int sensorPin = A0;
int value = 0;
int threshold = 440;
//updated neew thresholds to avoid flickering of the pump
int dryThreshold = 480;
int wetThreshold = 400;
bool pumpState = false;

int pumpPin = 7;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(pumpPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  value = analogRead(sensorPin);

  Serial.print("Time(ms): ");
  Serial.print(millis());
  Serial.print("  Value: ");
  Serial.print(value);
  
  if (value > dryThreshold) {
    pumpState = true;
  } else if (value < wetThreshold) {
    pumpState = false;
  }
  if (pumpState) {
    Serial.println(" → DRY (Pump ON)");
    digitalWrite(pumpPin, HIGH);
  } else {
    Serial.println(" → WET (Pump OFF)");
    digitalWrite(pumpPin, LOW);
  }
  Serial.println("----");
  delay(1000);
}
