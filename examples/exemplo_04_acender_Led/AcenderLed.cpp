/**
 * Este é um exemplo de ultilização  da função acender()
 */

#include <Arduino.h>
#include <LED.h>

Led LedA(40);

void setup() 
{
  LedA.acender(); //Liga o LED
}

void loop() 
{
  LedA.update();
}