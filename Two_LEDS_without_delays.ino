#define Deepak 11
#define Shiva 10


void setup() {
  pinMode(Deepak, OUTPUT);
  pinMode(Shiva, OUTPUT);
  
}

void loop() {
  digitalWrite(Deepak, HIGH);
  digitalWrite(Deepak, LOW);
  digitalWrite(Shiva, HIGH);
  digitalWrite(Shiva, LOW);
}