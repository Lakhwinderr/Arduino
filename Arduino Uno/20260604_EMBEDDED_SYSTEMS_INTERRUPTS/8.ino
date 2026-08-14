volatile int count = 0;

void buttonPressed()
{
    count++;
}

void setup()
{
    Serial.begin(9600);

    pinMode(2, INPUT_PULLUP);

    attachInterrupt(
        digitalPinToInterrupt(2),
        buttonPressed,
        FALLING
    );
}

void loop()
{
    delay(5000);

    Serial.print("Count = ");
    Serial.println(count);
}