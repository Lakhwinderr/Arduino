// volatile bool buttonFlag = false;
// const int buttonPin = 2;

// void buttonPressed()
// {
//     Serial.println("ISR START");

//     for(long i = 0; i < 500000; i++)
//     {
//         // waste CPU time
//     }

//     Serial.println("ISR END");
// }

// void setup()
// {
//     Serial.begin(9600);

//     pinMode(2, INPUT_PULLUP);

//     attachInterrupt(
//         digitalPinToInterrupt(2),
//         buttonPressed,
//         FALLING
//     );
// }

// void loop()
// {
//     Serial.println("LOOP");
//     delay(200);
// }