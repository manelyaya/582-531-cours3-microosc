#include <Arduino.h>
#include <MicroOscSlip.h>


MicroOscSlip <128> monOsc(&Serial);

#define MA_BROCHE_BOUTON 39
#define MA_BROCHE_ANGLE 32


void setup()
{

  pinMode(MA_BROCHE_BOUTON, INPUT);
  Serial.begin(115200);
}

void loop()
{
  int maLectureBouton;
  maLectureBouton = digitalRead(MA_BROCHE_BOUTON);
  monOsc.sendInt("/bouton",maLectureBouton);
  
  delay(100);

  int maLectureAngle;
  maLectureAngle = analogRead(MA_BROCHE_ANGLE);
  monOsc.sendInt("/angle", maLectureAngle);
}
