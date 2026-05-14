int rouge = 13;
int jaune = 12;
int vert = 11;

void setup() {

  pinMode(rouge, OUTPUT);
  pinMode(jaune, OUTPUT);
  pinMode(vert, OUTPUT);  

}

void loop() {
  
  // LED ROUGE
  
  digitalWrite(rouge, HIGH);
  digitalWrite(jaune, LOW);
  digitalWrite(vert, LOW);
  delay(2000);

  // LED JAUNE 
  
  digitalWrite(rouge, LOW);
  digitalWrite(jaune, HIGH);
  digitalWrite(vert, LOW);
  delay(2000);

  // LED VERT
  digitalWrite(rouge, LOW);
  digitalWrite(jaune, LOW);
  digitalWrite(vert, HIGH);
  delay(2000);  

}
