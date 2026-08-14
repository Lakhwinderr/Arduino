// volatile bool flag = false;

// void buttonPressed()
// {
//     digitalWrite(LED_BUILTIN, HIGH);

//     for(long i = 0; i < 3000000; i++)
//     {
//     }

//     digitalWrite(LED_BUILTIN, LOW);
// }

// void setup()
// {
//     pinMode(LED_BUILTIN, OUTPUT);

//     pinMode(2, INPUT_PULLUP);

//     attachInterrupt(
//         digitalPinToInterrupt(2),
//         buttonPressed,
//         FALLING
//     );
// }

// void loop()
// {
//     digitalWrite(LED_BUILTIN, !digitalRead(LED_BUILTIN));
//     delay(100);
// }