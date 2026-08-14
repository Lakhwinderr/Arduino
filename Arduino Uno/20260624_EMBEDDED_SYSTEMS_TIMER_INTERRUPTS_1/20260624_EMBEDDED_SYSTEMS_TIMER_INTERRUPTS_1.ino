// blinking the led using timer
#include <avr/interrupt.h>

void setup()
{
    pinMode(LED_BUILTIN, OUTPUT);
    digitalWrite(LED_BUILTIN, LOW);

    TCCR1A = 0;
    TCCR1B = 0;

    TCNT1 = 0;

    OCR1A = 15624;

    TCCR1B |= (1 << WGM12);              // CTC Mode
    // TCCR1B |= (1 << CS12) | (1 << CS10); // Prescaler 1024
    TCCR1B |= (1 << CS11);

    TIMSK1 |= (1 << OCIE1A);

    // sei();
    // cli();
}

ISR(TIMER1_COMPA_vect)
{
    digitalWrite(LED_BUILTIN, !digitalRead(LED_BUILTIN));
}

void loop()
{

}
// void setup() {
//   // put your setup code here, to run once:
//   pinMode(LED_BUILTIN, OUTPUT);
//   TCCR1A = 0;
//   TCCR1B = 0;
//   TCNT1 = 0;
//   OCR1A = 31249;
//   TIMSK1 |= (1 << OCIE1A);

//   TCCR1B |= (1 << WGM12); //CLEAR TIMER ON COMPARE MATCH BIT
//   TCCR1B |= (1 << CS12) | (1 << CS10); //PRESCALAR  1024

//   sei(); //GLOBAL INTERRUPT ENABLE


// }

// // INTERRUPT MACRO 

// ISR(TIMER1_COMPA_vect){
//   digitalWrite(LED_BUILTIN, !digitalRead(LED_BUILTIN));
// }

// void loop() {
//   // put your main code here, to run repeatedly:

// }
