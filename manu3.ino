

//TWO WAY TRAFFIC SIGNAL 
#define Red1 2
#define Yellow1 3
#define Green1 4

#define Red2 5
#define Yellow2 6
#define Green2 7

void setup() {
  pinMode(Red1, OUTPUT);
  pinMode(Yellow1, OUTPUT);
  pinMode(Green1, OUTPUT);

  pinMode(Red2, OUTPUT);
  pinMode(Yellow2, OUTPUT);
  pinMode(Green2, OUTPUT);
}

void loop() {

 
  digitalWrite(Green1, HIGH);
  digitalWrite(Red2, HIGH);
  delay(5000);

  
  digitalWrite(Green1, LOW);
  digitalWrite(Yellow1, HIGH);
  delay(2000);

  digitalWrite(Yellow1, LOW);
  digitalWrite(Red2, LOW);

  
  digitalWrite(Red1, HIGH);
  digitalWrite(Red2, HIGH);
  delay(1000);

  
  digitalWrite(Red1, LOW);
  digitalWrite(Green2, HIGH);
  delay(5000);

  
  digitalWrite(Green2, LOW);
  digitalWrite(Yellow2, HIGH);
  delay(2000);

  digitalWrite(Yellow2, LOW);
  digitalWrite(Red1, LOW);

  
  digitalWrite(Red1, HIGH);
  digitalWrite(Red2, HIGH);
  delay(1000);

  digitalWrite(Red1, LOW);
  digitalWrite(Red2, LOW);
}
