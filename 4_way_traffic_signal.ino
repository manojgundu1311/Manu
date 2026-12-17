// 2-Way Traffic Signal System

// Road 1 LEDs
int R1 = 2;
int Y1 = 3;
int G1 = 4;

// Road 2 LEDs
int R2 = 5;
int Y2 = 6;
int G2 = 7;

int R3 = 8;
int Y3 = 9;
int G3 = 10;

int R4 = 11;
int Y4 = 12;
int G4 = 13;
    
    

void setup() {
  pinMode(R1, OUTPUT);
  pinMode(Y1, OUTPUT);
  pinMode(G1, OUTPUT);

  pinMode(R2, OUTPUT);
  pinMode(Y2, OUTPUT);
  pinMode(G2, OUTPUT);
    
  pinMode(R3, OUTPUT);
  pinMode(Y3, OUTPUT);
  pinMode(G3, OUTPUT);

  pinMode(R4, OUTPUT);
  pinMode(Y4, OUTPUT);
  pinMode(G4, OUTPUT);
}

void loop() {

  // Road 1 
  digitalWrite(G1, HIGH);
  digitalWrite(R2, HIGH);
  digitalWrite(R3, HIGH);
  digitalWrite(R4, HIGH);
  delay(5000);

  // Road 1 YELLOW
  digitalWrite(G1, LOW);
  digitalWrite(Y1, HIGH);
  delay(2000);

  digitalWrite(Y1, LOW);
  digitalWrite(R2, LOW);

  // Road 2 
  digitalWrite(R1, HIGH);
  digitalWrite(G2, HIGH);
  digitalWrite(R3, HIGH);
  digitalWrite(R4, HIGH);
  delay(5000);

  // Road 2 YELLOW
  digitalWrite(G2, LOW);
  digitalWrite(Y2, HIGH);
  delay(2000);

  digitalWrite(Y2, LOW);
  digitalWrite(R3, LOW);
     // Road 3
  digitalWrite(G3, HIGH);
  digitalWrite(R2, HIGH);
    digitalWrite(R1, HIGH);
    digitalWrite(R4, HIGH);
  delay(5000);

  // Road 1 YELLOW
  digitalWrite(G3, LOW);
  digitalWrite(Y3, HIGH);
  delay(2000);

  digitalWrite(Y3, LOW);
  digitalWrite(R4, LOW);

  // Road 4 
  digitalWrite(R1, HIGH);
  digitalWrite(G4, HIGH);
    digitalWrite(R3, HIGH);
    digitalWrite(R2, HIGH);
  delay(5000);

  // Road 4 YELLOW
  digitalWrite(G4, LOW);
  digitalWrite(Y4, HIGH);
  delay(2000);

  digitalWrite(Y4, LOW);
  digitalWrite(R1, LOW);
}