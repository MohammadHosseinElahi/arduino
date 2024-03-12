int button_state = 0;

void setup() {
  // put your setup code here, to run once:

  pinMode(13, OUTPUT);
  pinMode(12, INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:

  button_state = digitalRead(12);
  Serial.println(button_state);
  if (button_state==HIGH){
    digitalWrite(13, HIGH);
  }
  else{
    digitalWrite(12, LOW);
  }
  delay(500);
}


