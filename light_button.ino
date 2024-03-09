void setup() {
  // put your setup code here, to run once:
  
  pinMode(5, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int i = digitalRead(4);
  if (i==1){
    digitalWrite(5, HIGH);
  }
  delay(500);
}

