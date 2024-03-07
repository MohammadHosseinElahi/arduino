void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int i = digitalRead(8);
  Serial.println(i);
  if (i == 1){
    Serial.println("hello");
  }
  delay(1000);
}

