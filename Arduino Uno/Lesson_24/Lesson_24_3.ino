int buzzPin = 8;

// =======================
// NOTES
// =======================

int G  = 392;
int A  = 440;
int As = 466;   // A#
int C  = 523;
int D  = 587;
int Ds = 622;   // D#
int F  = 349;

// =======================
// TEMPO
// =======================

// smaller = faster
// bigger = slower

float tempo = 2.0;

// Try:
// 0.8
// 1.0
// 1.2

// =======================

int shortT = 140;
int longT  = 260;

int gapT = 20;

// =======================

void play(int note, int duration) {
  Serial.println(note);
  tone(buzzPin, note);

  delay(duration * tempo);

  noTone(buzzPin);

  delay(gapT);

}

// =======================

void setup() {

  Serial.begin(9600);
  // G GG G D AA#AG F A

  play(G, longT);

  play(G, shortT);
  play(G, shortT);

  play(G, longT);

  play(D, longT);

  play(A, shortT);
  play(As, shortT);
  play(A, shortT);
  play(G, shortT);

  play(F, longT);

  play(A, longT);

  // G GG G D AA#AG F A

  play(G, longT);

  play(G, shortT);
  play(G, shortT);

  play(G, longT);

  play(D, longT);

  play(A, shortT);
  play(As, shortT);
  play(A, shortT);
  play(G, shortT);

  play(F, longT);

  play(A, longT);

  // GAGF GAA# AGF D

  play(G, shortT);
  play(A, shortT);
  play(G, shortT);
  play(F, shortT);

  play(G, shortT);
  play(A, shortT);
  play(As, shortT);

  play(A, shortT);
  play(G, shortT);
  play(F, shortT);

  play(D, longT);

  // G D F D C A#

  play(G, longT);

  play(D, longT);

  play(F, longT);

  play(D, longT);

  play(C, longT);

  play(As, longT);

  // G A# C D DD#C A#A

  play(G, shortT);

  play(As, shortT);

  play(C, shortT);

  play(D, shortT);

  play(D, shortT);
  play(Ds, shortT);
  play(C, shortT);

  play(As, shortT);
  play(A, shortT);

  // G GG G D AA#AG F A

  play(G, longT);

  play(G, shortT);
  play(G, shortT);

  play(G, longT);

  play(D, longT);

  play(A, shortT);
  play(As, shortT);
  play(A, shortT);
  play(G, shortT);

  play(F, longT);

  play(A, longT);

  // GAGF GAA# AGF D

  play(G, shortT);
  play(A, shortT);
  play(G, shortT);
  play(F, shortT);

  play(G, shortT);
  play(A, shortT);
  play(As, shortT);

  play(A, shortT);
  play(G, shortT);
  play(F, shortT);

  play(D, longT);

  // GAA# A# A#

  play(G, shortT);
  play(A, shortT);
  play(As, shortT);

  play(As, longT);

  play(As, longT);

  // AGA A A

  play(A, shortT);
  play(G, shortT);
  play(A, shortT);

  play(A, longT);

  play(A, longT);

  // GFG G G

  play(G, shortT);
  play(F, shortT);
  play(G, shortT);

  play(G, longT);

  play(G, longT);

  // FGA GFD

  play(F, shortT);
  play(G, shortT);
  play(A, shortT);

  play(G, shortT);
  play(F, shortT);
  play(D, shortT);

  // GAA# AGA G F G

  play(G, shortT);
  play(A, shortT);
  play(As, shortT);

  play(A, shortT);
  play(G, shortT);
  play(A, shortT);

  play(G, longT);

  play(F, longT);

  play(G, longT);

  // REPEAT SECTION

  // G GG G D AA#AG F A

  play(G, longT);

  play(G, shortT);
  play(G, shortT);

  play(G, longT);

  play(D, longT);

  play(A, shortT);
  play(As, shortT);
  play(A, shortT);
  play(G, shortT);

  play(F, longT);

  play(A, longT);

  // GAGF GAA# AGF D

  play(G, shortT);
  play(A, shortT);
  play(G, shortT);
  play(F, shortT);

  play(G, shortT);
  play(A, shortT);
  play(As, shortT);

  play(A, shortT);
  play(G, shortT);
  play(F, shortT);

  play(D, longT);

  // G D F D C A#

  play(G, longT);

  play(D, longT);

  play(F, longT);

  play(D, longT);

  play(C, longT);

  play(As, longT);

  // G A# C D DD#C A#A

  play(G, shortT);

  play(As, shortT);

  play(C, shortT);

  play(D, shortT);

  play(D, shortT);
  play(Ds, shortT);
  play(C, shortT);

  play(As, shortT);
  play(A, shortT);

  // G GG G D AA#AG F A

  play(G, longT);

  play(G, shortT);
  play(G, shortT);

  play(G, longT);

  play(D, longT);

  play(A, shortT);
  play(As, shortT);
  play(A, shortT);
  play(G, shortT);

  play(F, longT);

  play(A, longT);

  // GAGF GAA# AGF D

  play(G, shortT);
  play(A, shortT);
  play(G, shortT);
  play(F, shortT);

  play(G, shortT);
  play(A, shortT);
  play(As, shortT);

  play(A, shortT);
  play(G, shortT);
  play(F, shortT);

  play(D, longT);

  // GAA# A# A#

  play(G, shortT);
  play(A, shortT);
  play(As, shortT);

  play(As, longT);

  play(As, longT);

  // AGA A A

  play(A, shortT);
  play(G, shortT);
  play(A, shortT);

  play(A, longT);

  play(A, longT);

  // GFG G G

  play(G, shortT);
  play(F, shortT);
  play(G, shortT);

  play(G, longT);

  play(G, longT);

  // FGA GFD

  play(F, shortT);
  play(G, shortT);
  play(A, shortT);

  play(G, shortT);
  play(F, shortT);
  play(D, shortT);

  // GAA# A G F G

  play(G, shortT);
  play(A, shortT);
  play(As, shortT);

  play(A, longT);

  play(G, longT);

  play(F, longT);

  play(G, longT);

  noTone(buzzPin);
}

void loop() {

}