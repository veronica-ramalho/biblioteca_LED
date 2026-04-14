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
├─ examples
│    ├─ exemplo_01_acender_tempoLigado_led
│    ├─ exemplo_02_piscar_com_frequencia
│    ├─ exemplo_03_piscar_com_frequencia_e_repeticao
│    ├─ exemplo_04_acender_Led
│    └─ exemplo_05_alternar_Led
├─ src
│    ├─ LED.cpp
│    └─ LED.h
├─ library.json
├─ LICENSE
└─ README.md