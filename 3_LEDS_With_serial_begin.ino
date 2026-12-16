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
  Serial.begin(9600);
  delay(1000);
    Serial.begin(9600);
  digitalWrite(Deepak, LOW);
    
    Serial.begin(9600);
  delay(1000);
    Serial.begin(9600);

  digitalWrite(Shiva, HIGH);
    Serial.begin(9600);
  delay(1000);
    Serial.begin(9600);
  digitalWrite(Shiva, LOW);
    Serial.begin(9600);
  delay(1000);
    Serial.begin(9600);

  digitalWrite(Mani, HIGH);
    Serial.begin(9600);
  delay(1000);
    Serial.begin(9600);
  digitalWrite(Mani, LOW);
    Serial.begin(9600);
  delay(1000);
    Serial.begin(9600);
}