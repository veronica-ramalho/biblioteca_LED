/**
 * Este é um exemplo de ultilização  da função piscar(float freq)
 */

#include <Arduino.h>
#include <LED.h>

Led LedA(40);

void setup() 
{
  LedA.piscar(3); //Determina a frequência que o LED irá piscar
}

void loop() 
{
  LedA.update();
}
