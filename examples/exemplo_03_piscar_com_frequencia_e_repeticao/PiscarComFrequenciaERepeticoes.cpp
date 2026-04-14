/**
 * Este é um exemplo de ultilização  da função piscar(float freq, uint16_t repeticoes)
 */

#include <Arduino.h>
#include <LED.h>

Led LedA(40);

void setup() 
{
  LedA.piscar(2, 15); //Determina a frequência que o LED irá piscar e quantas vezes irá repetir
}

void loop() 
{
  LedA.update();
}