const int servoPins[] = {13, 14, 32, 33, 18};

// Your calibrated positions
const int openAngles[]   = {100, 10, 30, 0, 0};
const int closedAngles[] = {0, 170, 180, 140, 180};

const int servoCount = 5;

void moveServo(int index, int angle) {
  int pulseUs = map(angle, 0, 180, 1000, 2000);
  uint32_t duty = ((uint64_t)pulseUs * 65535) / 20000;

  ledcWrite(servoPins[index], duty);
}

void moveHand(int percentage) {
  percentage = constrain(percentage, 0, 100);

  Serial.print("Hand closure: ");
  Serial.print(percentage);
  Serial.println("%");

  for (int i = 0; i < servoCount; i++) {
    int angle = openAngles[i] +
      (closedAngles[i] - openAngles[i]) * percentage / 100;

    moveServo(i, angle);

    Serial.print("GPIO ");
    Serial.print(servoPins[i]);
    Serial.print(" -> ");
    Serial.print(angle);
    Serial.println(" degrees");
  }
}

void setup() {
  Serial.begin(115200);

  for (int i = 0; i < servoCount; i++) {
    if (!ledcAttach(servoPins[i], 50, 16)) {
      Serial.println("PWM attachment failed!");
      while (true) delay(1000);
    }
  }

  moveHand(0);
  delay(1000);
}

void loop() {
  // Gradually close
  for (int p = 0; p <= 100; p++) {
    moveHand(p);
    delay(40);
  }

  delay(1000);

  // Gradually open
  for (int p = 100; p >= 0; p--) {
    moveHand(p);
    delay(40);
  }

  delay(1000);
}