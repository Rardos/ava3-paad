#define LED1 A0
#define BOT2 5

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(BOT2, INPUT_PULLUP);

  digitalWrite(LED1, LOW);
  Serial.begin(9600);
}

void loop() {
  // Envia o estado do botão da direita.
  Serial.write(!digitalRead(BOT2));

  // Controla o LED da direita com o botão da esquerda.
  if (Serial.available() > 0) {
    int estadoRecebido = Serial.read();

    if (estadoRecebido == 0 || estadoRecebido == 1) {
      digitalWrite(LED1, estadoRecebido);
    }
  }

  delay(50);
}