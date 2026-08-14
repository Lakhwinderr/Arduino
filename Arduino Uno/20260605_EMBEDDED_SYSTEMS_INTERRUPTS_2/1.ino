volatile bool buttonFlag = false;

// void buttonISR()
// {
//     buttonFlag = true;
// }

// void setup()
// {
//     Serial.begin(9600);

//     pinMode(2, INPUT_PULLUP);

//     attachInterrupt(
//         digitalPinToInterrupt(2),
//         buttonISR,
//         FALLING
//     );
// }

// void loop()
// {
//     if(buttonFlag)
//     {
//         buttonFlag = false;

//         Serial.println("Button Event!");

//         delay(3000);   // Simulate heavy work
//     }

//     Serial.println("Loop Running");
//     delay(200);
// }