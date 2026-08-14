volatile bool isrCLK;
volatile bool isrDT;
volatile int direction;

volatile long position = 0;
volatile bool CLK = 1;
volatile bool DT = 1;
volatile unsigned long lastUpdateTime = 0;
long lastPositionCopy =0;

void encoderISR() {
  unsigned long now = millis();

  if (now - lastUpdateTime > 5) {
    lastUpdateTime = now;

    CLK = digitalRead(2);
    DT = digitalRead(3);

    // Freeze what ISR actually saw
    isrCLK = CLK;
    isrDT = DT;

    if (CLK != DT) {
      position++;
      direction = 1;
    } else {
      position--;
      direction = -1;
    }
  }
}

void setup() {
  Serial.begin(9600);

  pinMode(2, INPUT_PULLUP);
  pinMode(3, INPUT_PULLUP);

  attachInterrupt(
    digitalPinToInterrupt(2),
    encoderISR,
    CHANGE);
}

void loop() {
  long positionCopy;
  bool clkCopy;
  bool dtCopy;
  int directionCopy;

  noInterrupts();

  positionCopy = position;
  clkCopy = isrCLK;
  dtCopy = isrDT;
  directionCopy = direction;

  interrupts();
  if (positionCopy != lastPositionCopy) {
    lastPositionCopy = positionCopy;
    Serial.print("Position = ");
    Serial.println(positionCopy);

    Serial.print("Direction = ");
    Serial.println(directionCopy);

    Serial.print("CLK ");
    Serial.print(clkCopy);

    Serial.print(" DT ");
    Serial.println(dtCopy);
  }
}