/**
 * Este é um exemplo de ultilização  das funções acender(uint32_t tempoLigado)
 */

#include <Arduino.h>
#include <LED.h>

Led LedA(40);

void setup() 
{
  LedA.acender(2000);
}

void loop() 
{
  LedA.update();
}
