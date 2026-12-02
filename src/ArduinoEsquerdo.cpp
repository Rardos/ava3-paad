#define LED2 A0
#define BOT1 5

void setup() {
  pinMode(LED2, OUTPUT);
  pinMode(BOT1, INPUT_PULLUP);

  digitalWrite(LED2, LOW);
  Serial.begin(9600);
}

void loop() {
  // Envia o estado do botão da esquerda.
  Serial.write(!digitalRead(BOT1));

  // Controla o LED da esquerda com o botão da direita.
  if (Serial.available() > 0) {
    int estadoRecebido = Serial.read();

    if (estadoRecebido == 0 || estadoRecebido == 1) {
      digitalWrite(LED2, estadoRecebido);
    }
  }

  delay(50);
}