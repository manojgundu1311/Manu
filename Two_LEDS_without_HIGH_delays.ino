#define Deepak 11
#define Shiva 10


void setup() {
  pinMode(Deepak, OUTPUT);
  pinMode(Shiva, OUTPUT);
  
}

void loop() {
  digitalWrite(Deepak, HIGH);
  digitalWrite(Deepak, LOW);
  delay(1000);

  digitalWrite(Shiva, HIGH);
  
  digitalWrite(Shiva, LOW);
  delay(1000);
}