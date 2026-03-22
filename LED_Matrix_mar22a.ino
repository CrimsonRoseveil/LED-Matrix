int cols[5] = {2, 3, 4, 5, 6};
int rows[5] = {7, 8, 9, 10, 11};

byte caraAbierta[5][5] = {
  {0,0,0,0,0},
  {0,1,0,1,0},
  {0,0,0,0,0},
  {1,0,0,0,1},
  {0,1,1,1,0}
};

byte caraCerrada[5][5] = {
  {0,0,0,0,0},
  {1,1,0,1,1},
  {0,0,0,0,0},
  {1,0,0,0,1},
  {0,1,1,1,0}
};

byte corazon[5][5] = {
  {0,1,0,1,0},
  {1,1,1,1,1},
  {1,1,1,1,1},
  {0,1,1,1,0},
  {0,0,1,0,0}
};

void setup() {
  for (int i = 0; i < 5; i++) {
    pinMode(cols[i], OUTPUT);
    pinMode(rows[i], OUTPUT);

    digitalWrite(cols[i], LOW);
    digitalWrite(rows[i], HIGH);
  }
}

void mostrarFrame(byte frame[5][5], int tiempoMs) {

  unsigned long inicio = millis();

  while (millis() - inicio < tiempoMs) {

    for (int r = 0; r < 5; r++) {

      for (int i = 0; i < 5; i++)
        digitalWrite(rows[i], HIGH);

      for (int c = 0; c < 5; c++) {

        if (frame[r][c] == 1)
          digitalWrite(cols[c], HIGH);
        else
          digitalWrite(cols[c], LOW);

      }

      digitalWrite(rows[r], LOW);
      delay(2);

      for (int c = 0; c < 5; c++)
        digitalWrite(cols[c], LOW);
    }
  }
}

void loop() {

  mostrarFrame(caraAbierta, 700);
  mostrarFrame(caraCerrada, 200);
  mostrarFrame(caraAbierta, 700);

  // pausa antes del corazón
  mostrarFrame(caraCerrada, 900);

  mostrarFrame(corazon, 1200);

}