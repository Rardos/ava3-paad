# AVA3 - Comunicação Serial Bidirecional entre Dois Arduino Uno R3

Projeto desenvolvido para a Atividade Avaliativa 3 (AVA3) da disciplina **Programação de Aplicações de Alto Desempenho** do curso de Engenharia da Computação da Universidade Veiga de Almeida (UVA).

## Sobre o projeto

O sistema implementa comunicação serial assíncrona (UART) bidirecional entre dois microcontroladores **Arduino Uno R3** simulados no **Tinkercad Circuits**. Cada placa possui um botão (*pushbutton*) e um LED indicador:

* Pressionar o botão `BOT1` (Arduino 1 - esquerda) acende o `LED1` (Arduino 2 - direita).
* Pressionar o botão `BOT2` (Arduino 2 - direita) acende o `LED2` (Arduino 1 - esquerda).

## Componentes utilizados

| Componente | Quantidade | Lado esquerdo (Arduino 1 / `U1`) | Lado direito (Arduino 2 / `U2`) |
| --- | :---: | --- | --- |
| Arduino Uno R3 | 2 | Arduino `1` (`U1`) | Arduino `2` (`U2`) |
| Pushbutton | 2 | `BOT1` (`SBOT1`) - pino `5` | `BOT2` (`SBOT2`) - pino `5` |
| LED Vermelho | 2 | `LED2` (`DLED2`) - pino `A0` | `LED1` (`DLED1`) - pino `A0` |
| Resistor de $220\ \Omega$ | 2 | Resistor `2` (`R2`) | Resistor `1` (`R1`) |

## Ligações principais

* **Comunicação Serial (UART):**
  * `TX (1)` do Arduino 1 $\rightarrow$ `RX (0)` do Arduino 2.
  * `RX (0)` do Arduino 1 $\rightarrow$ `TX (1)` do Arduino 2.
  * `GND` interligado entre as duas placas (referência comum).
* **Entradas e Saídas:**
  * Botões ligados entre o pino digital `5` (`INPUT_PULLUP`) e o `GND`.
  * LEDs ligados em série com resistores de $220\ \Omega$ entre o pino `A0` (`OUTPUT`) e o `GND`.

## Funcionamento do código

O código-fonte está escrito em **C++ (framework Arduino)** e utiliza uma taxa de transmissão de `9600` bps:

1. Cada placa lê o estado do seu botão local com `!digitalRead()` (invertendo a lógica do `INPUT_PULLUP` para enviar `1` quando pressionado e `0` quando solto).
2. O valor binário é transmitido via `Serial.write()`.
3. Quando há dados no buffer (`Serial.available() > 0`), a placa lê o byte com `Serial.read()`, valida se o valor é `0` ou `1` e atualiza o estado do LED local com `digitalWrite()`.

## Como simular

1. Acesse o [Tinkercad Circuits](https://www.tinkercad.com/).
2. Monte o circuito conforme as ligações descritas acima (ou importe o esquemático do projeto).
3. Carregue o código do **Arduino 1 (esquerda)** na primeira placa e o código do **Arduino 2 (direita)** na segunda placa.
4. Clique em **Start Simulation** e pressione `BOT1` e `BOT2` para testar o acionamento cruzado dos LEDs.

## Autor

* **Caio Ricardo Valadão dos Santos** - Engenharia da Computação (UVA)

## Licença

Este projeto está licenciado sob a [Licença MIT](LICENSE).
