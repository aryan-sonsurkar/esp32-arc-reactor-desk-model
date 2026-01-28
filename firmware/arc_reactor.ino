int leds[] = {13, 14, 12, 2, 4, 19, 18, 5};
int total = 8;

void setup() {
  for (int i = 0; i < total; i++) {
    pinMode(leds[i], OUTPUT);
  }
}

void loop() {
  allOn();
  delay(1000);

  blinkPattern();
  chasePattern();
  alternatePattern();
  randomFlicker();
  buildUpPattern();
}


void allOn() {
  for (int i = 0; i < total; i++)
    digitalWrite(leds[i], HIGH);
}

void allOff() {
  for (int i = 0; i < total; i++)
    digitalWrite(leds[i], LOW);
}

void blinkPattern() {
  for (int i = 0; i < 6; i++) {
    allOn();
    delay(300);
    allOff();
    delay(300);
  }
}

void chasePattern() {
  for (int round = 0; round < 4; round++) {
    for (int i = 0; i < total; i++) {
      digitalWrite(leds[i], HIGH);
      delay(120);
      digitalWrite(leds[i], LOW);
    }
  }
}

void alternatePattern() {
  for (int i = 0; i < 6; i++) {
    for (int j = 0; j < total; j++) {
      if (j % 2 == 0)
        digitalWrite(leds[j], HIGH);
      else
        digitalWrite(leds[j], LOW);
    }
    delay(300);

    for (int j = 0; j < total; j++) {
      if (j % 2 != 0)
        digitalWrite(leds[j], HIGH);
      else
        digitalWrite(leds[j], LOW);
    }
    delay(300);
  }
}

void randomFlicker() {
  for (int i = 0; i < 30; i++) {
    int r = random(0, total);
    digitalWrite(leds[r], HIGH);
    delay(60);
    digitalWrite(leds[r], LOW);
  }
}

void buildUpPattern() {
  allOff();
  for (int i = 0; i < total; i++) {
    digitalWrite(leds[i], HIGH);
    delay(200);
  }
  delay(800);
}