// Road A (North-South)
int redA = 13;
int yellowA = 12;
int greenA = 11;

// Road B (East-West)
int redB = 7;
int yellowB = 6;
int greenB = 5;

void setup() {
  pinMode(redA, OUTPUT);
  pinMode(yellowA, OUTPUT);
  pinMode(greenA, OUTPUT);

  pinMode(redB, OUTPUT);
  pinMode(yellowB, OUTPUT);
  pinMode(greenB, OUTPUT);
}

void loop() {

  // 🚗 Road A GREEN, Road B RED
  digitalWrite(greenA, HIGH);
  digitalWrite(yellowA, LOW);
  digitalWrite(redA, LOW);

  digitalWrite(redB, HIGH);
  digitalWrite(yellowB, LOW);
  digitalWrite(greenB, LOW);
  delay(5000);

  // 🚗 Road A YELLOW
  digitalWrite(greenA, LOW);
  digitalWrite(yellowA, HIGH);
  delay(2000);

  // 🚗 Road A RED (Safety delay)
  digitalWrite(yellowA, LOW);
  digitalWrite(redA, HIGH);
  delay(1000);

  // 🚙 Road B GREEN, Road A RED
  digitalWrite(greenB, HIGH);
  digitalWrite(yellowB, LOW);
  digitalWrite(redB, LOW);

  digitalWrite(redA, HIGH);
  delay(5000);

  // 🚙 Road B YELLOW
  digitalWrite(greenB, LOW);
  digitalWrite(yellowB, HIGH);
  delay(2000);

  // 🚙 Road B RED (Reset cycle)
  digitalWrite(yellowB, LOW);
  digitalWrite(redB, HIGH);
  delay(1000);
}
