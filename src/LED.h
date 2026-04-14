#ifndef LED_h
#define LED_h

#include <Arduino.h>

/**
  * @class Led
  * @brief Classe para controle não bloqueante de um Led.
  * 
  * Permite ligar, desligar, ligar por um tempo,
  * piscar continuamente e piscar por quantidade definida.
  * 
  * @note O método update() deve ser chamado continuamente dentro do loop.
  */
class Led
{
    private:
      uint8_t pino;
      bool estado;

      bool apagarNoTempo;
      uint32_t apagarNoMomento;
      bool estadoPiscar;

      uint32_t tempoEspera;
      uint32_t tempoAnteriorPiscar;
      uint16_t repeticoes;

      /**
       * @brief Processa o desligamento temporizado.
       */
      void funcaoApagarNoTempo();

      /**
       * @brief Processa a lógica de piscada do LED.
       */
      void funcaoPiscar();

    public:

      /**
       * @brief Constrói um objeto LED.
       * @param pin Número do pino digital onde o LED está conectado.
       */
      Led(uint8_t pin);

      /**
       * @brief Liga o LED continuamente.
       */
      void acender();

      /**
       * @brief Liga o LED por um tempo determinado.
       * @param tempoLigado Tempo, em milissegundos, que o LED ficará ligado.
       */
      void acender(uint32_t tempoLigado);

      /**
       * @brief Desliga o LED e cancela modos automáticos.
       */
      void desligar();

      /**
       * @brief Pisca o LED,utilizando uma frequência em Hz.
       */
      void piscar();

      /**
       * @brief Pisca o LED, adicionando uma frequência especifica para o LED.
       * @param freq Representa a frequência da piscada do LED.
       */
      void piscar(float freq);

      /**
       * @brief Pisca o LED, adicionando uma frequência e repetições especificas para o LED.
       * @param freq Representa a frequência da piscada do LED.
       * @param repeticoes Representa a quantidade de vezes que um LED irá piscar.
       */
      void piscar(float freq, uint16_t repeticoes);

      /**
       * @brief Alterna o estado que o LED está.
       */
      void alternar();

      /**
       * @brief Define manualmente o estado do pino.
       * @param estado true para ligado, false para desligado.
       */
      void setEstado(bool estado);

      /**
       * @brief Retorna o número do pino que ele foi inicializado.
       */
      uint8_t getPino();

      /**
       * @brief Atualiza a lógica interna da classe e escreve o pino.
       */
      void update();

};

#endif