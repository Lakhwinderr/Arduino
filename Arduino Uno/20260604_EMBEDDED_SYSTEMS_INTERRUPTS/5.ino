// volatile unsigned long interruptCount = 0;

// void buttonPressed()
// {
//     interruptCount++;
//     digitalWrite(LED_BUILTIN, HIGH);
//     for(volatile unsigned long i = 0; i < 500000; i++)
//     {
//     }
//     digitalWrite(LED_BUILTIN, LOW);
// }

// void setup()
// {
//     Serial.begin(9600);
//     pinMode(LED_BUILTIN, OUTPUT);
//     pinMode(2, INPUT_PULLUP);

//     attachInterrupt(
//         digitalPinToInterrupt(2),
//         buttonPressed,
//         CHANGE
//     );
// }

// void loop()
// { 
//     digitalWrite(LED_BUILTIN, !digitalRead(LED_BUILTIN));
//     Serial.println(millis());
//     delay(100);
// }