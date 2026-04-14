# Biblioteca LED
A Biblioteca LED é um facilitador das funções LED, também para controle não bloqueante de LED com Arduino e ESP32.

A classe `Led` permite:

- ligar o LED continuamente
- ligar por um tempo determinado
- desligar o LED
- alternar o estado
- piscar continuamente
- piscar com uma quantidade de repetições

A classe usa o `millis()`, por isso não é bloqueante.
O método `update()` deve ser chamado repetidamente dentro do `loop()`

## Estrutura da biblioteca

```text
Biblioteca LED/
├