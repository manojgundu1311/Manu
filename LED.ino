

#define Deepak 11
#define Shiva 10
#define Mani 12

void setup() {
  pinMode(Deepak, OUTPUT);
  pinMode(Shiva, OUTPUT);
  pinMode(Mani, OUTPUT);
}

void loop() {
  digitalWrite(Deepak, HIGH);
  delay(1000);
  digitalWrite(Deepak, LOW);
  delay(1000);

  digitalWrite(Shiva, HIGH);
  delay(1000);
  digitalWrite(Shiva, LOW);
  delay(1000);

  digitalWrite(Mani, HIGH);
  delay(1000);
  digitalWrite(Mani, LOW);
  delay(1000);
}
