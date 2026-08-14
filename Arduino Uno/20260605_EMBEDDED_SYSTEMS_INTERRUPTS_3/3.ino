// RPM Meter -- deltaTime(time difference between two pulses) -- good for measuring at slower speeds

volatile unsigned long previousPulseTime = 0;
volatile unsigned long currentPulseTime = 0;
unsigned long lastPulseTime = 0;
unsigned long previousTime = 0;
unsigned long currentCopy;
unsigned long previousCopy;



int rpm = 0;

void reedISR() {
  unsigned long now = millis();

  if (now - lastPulseTime > 100) {
    previousPulseTime = currentPulseTime;
    currentPulseTime = now;
    lastPulseTime = now;
  }
}

void setup() {
  Serial.begin(9600);
  pinMode(2, INPUT_PULLUP);
  attachInterrupt(
    digitalPinToInterrupt(2),
    reedISR,
    FALLING);
}

void loop() {


  noInterrupts();

  currentCopy = currentPulseTime;
  previousCopy = previousPulseTime;


  interrupts();
  unsigned long now = millis();
  unsigned long deltaTime = currentCopy - previousCopy;

  if (now - previousTime > 1000) {
    previousTime = now;
    if (deltaTime > 0) {
      rpm = 60000 / deltaTime;
    }
    if (now - currentCopy > 3000) {
      rpm = 0;
    }
    if (currentCopy == 0) {
      Serial.println("Waiting for pulse...");
    } else {
      Serial.print("RPM = ");
      Serial.println(rpm);
    }
  }
}