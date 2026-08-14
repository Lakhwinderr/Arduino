volatile unsigned long count = 0;

void buttonISR()
{
    count++;
}

void setup()
{
    Serial.begin(9600);

    pinMode(2, INPUT_PULLUP);

    attachInterrupt(
        digitalPinToInterrupt(2),
        buttonISR,
        FALLING
    );
}

void loop()
{
    unsigned long temp;

    noInterrupts();
    temp = count;
    interrupts();

    Serial.println(temp);

    delay(500);
}