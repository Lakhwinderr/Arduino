// volatile int count = 0;

// void buttonPressed()
// {  
//     digitalWrite(13, HIGH);
//     count++;
// }

// void setup()
// {
//     Serial.begin(9600);
//     pinMode(2, INPUT_PULLUP);
//     pinMode(13, OUTPUT);

//     attachInterrupt(
//         digitalPinToInterrupt(2),
//         buttonPressed,
//         FALLING
//     );
// }

// void loop()
// {
//     Serial.println(count);
//     delay(200);
// }