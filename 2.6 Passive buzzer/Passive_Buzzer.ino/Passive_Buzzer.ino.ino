#include "pitches.h"

int buzzer = 8;//the pin of the passive buzzer
int melody[] = { NOTE_C5, NOTE_D5, NOTE_E5, NOTE_F5, NOTE_G5, NOTE_A5, NOTE_B5, NOTE_C6 };
int duration = 500;  // 500 miliseconds

void setup()
{

}

void loop() 
{
  for (int thisNote = 0; thisNote < 8; thisNote++) 
  {
    // pin 8 outputs the voice, every scale lasts 0.5 second
    tone(buzzer, melody[thisNote], duration);

    // pause before playing the next note
    delay(1000);
  }

  // restart after two seconds
  delay(2000);
}