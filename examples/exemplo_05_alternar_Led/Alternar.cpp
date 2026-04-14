/**
 * Este é um exemplo de ultilização  da função alternar()
 */

#include <Arduino.h>
#include <LED.h>

Led LedA(40);

void setup() 
{
  LedA.alternar(); //Alterna o estado do LED
}

void loop() 
{
  LedA.update();
}