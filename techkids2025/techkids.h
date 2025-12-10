// hardware mapping

#define pSENSOR_ESQUERDA 35
#define pSENSOR_DIREITA 34

#define pMOTOR_D1 26
#define pMOTOR_D2 25

#define pMOTOR_E1 33
#define pMOTOR_E2 32


// constantes
#define PRETO 0
#define BRANCO 1

#define E &&

const int l = 2500;

void setup() {
  Serial.begin(115200);

  pinMode(pMOTOR_D1, OUTPUT);
  pinMode(pMOTOR_D2, OUTPUT);
  pinMode(pMOTOR_E1, OUTPUT);
  pinMode(pMOTOR_E2, OUTPUT);

}


void direita() {
  digitalWrite(pMOTOR_D1, LOW);
  digitalWrite(pMOTOR_D2, LOW);

  digitalWrite(pMOTOR_E1, HIGH);
  digitalWrite(pMOTOR_E2, LOW);
}


void esquerda() {
  digitalWrite(pMOTOR_D1, HIGH);
  digitalWrite(pMOTOR_D2, LOW);

  digitalWrite(pMOTOR_E1, LOW);
  digitalWrite(pMOTOR_E2, LOW);
}

void frente() {
  digitalWrite(pMOTOR_D1, HIGH);
  digitalWrite(pMOTOR_D2, LOW);

  digitalWrite(pMOTOR_E1, HIGH);
  digitalWrite(pMOTOR_E2, LOW);
}

void tras() {
  digitalWrite(pMOTOR_D1, LOW);
  digitalWrite(pMOTOR_D2, HIGH);

  digitalWrite(pMOTOR_E1, LOW);
  digitalWrite(pMOTOR_E2, HIGH);
}

int ler_sensor_esquerdo() {

  if (analogRead(pSENSOR_ESQUERDA) < l) {
    return PRETO;
  }

  return BRANCO;
}

int ler_sensor_direito() {

  if (analogRead(pSENSOR_DIREITA) < l) {
    return PRETO;
  }

  return BRANCO;
}

#define INICIO void loop() {
#define FIM }


#define SE(x) if (x)

#define FRENTE frente();
#define ESQUERDA esquerda();
#define DIREITA direita();
#define TRAS tras();

#define SENSOR_ESQUERDA ler_sensor_esquerdo()
#define SENSOR_DIREITA ler_sensor_direito()
