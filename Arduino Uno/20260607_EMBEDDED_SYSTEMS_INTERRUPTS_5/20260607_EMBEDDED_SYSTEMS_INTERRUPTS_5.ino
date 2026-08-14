// SWITCH PIN
const int SW_PIN = 12;

void setup()
{
    Serial.begin(9600);

    pinMode(SW_PIN, INPUT_PULLUP);
}

void loop()
{
    if(digitalRead(SW_PIN) == LOW)
    {
        Serial.println("Button Pressed");
    }
    delay(200);
}