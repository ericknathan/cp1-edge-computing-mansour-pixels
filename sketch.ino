/*
  CHECKPOINT 01 - Edge Computing

  Állex Augusto de Souza Brandão - RM571383
  Enzo Ribeiro Abreu - RM572995
  Erick Nathan Capito Pereira - RM573635
  Henrique Caruso Bueno - RM570591
  Murilo Vasconcelos Gomes - RM570941
*/

int pinoLDR = A0;
int ledVermelho = 4;
int ledAmarelo = 3;
int ledVerde = 2;
int pinoBuzzer = 8;

int valorLDR = 0;

void setup() {
  pinMode(pinoLDR, INPUT);
  pinMode(ledVermelho, OUTPUT);
  pinMode(ledAmarelo, OUTPUT);
  pinMode(ledVerde, OUTPUT);
  pinMode(pinoBuzzer, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  valorLDR = analogRead(pinoLDR);
  Serial.print("Valor lido pelo LDR = ");
  Serial.println(valorLDR);

  // 🔴 STATUS = Problema
  if(valorLDR < 335) {
    apagarLuzes(ledVerde, ledAmarelo);
    ligarLuz(ledVermelho);
    beepar(pinoBuzzer);

  // 🟡 STATUS = Alerta
  } else if(valorLDR < 670) {
    apagarLuzes(ledVerde, ledVermelho);
    ligarLuz(ledAmarelo);

  // 🟢 STATUS = OK
  } else {
    apagarLuzes(ledAmarelo, ledVermelho);
    ligarLuz(ledVerde);
  }

  delay(500);
}

void apagarLuzes(int luz1, int luz2) {
  digitalWrite(luz2, LOW);
  digitalWrite(luz1, LOW);
}

void ligarLuz(int luz) {
  digitalWrite(luz, HIGH);
}

void beepar(int beep) {
  tone(beep, 261);
  delay(1000 * 3);
  noTone(beep);
}
