void setup() {
  // put your setup code here, to run once:
  pinMode(12, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(12, HIGH); // on
  delay(1000); // 1000 ms = 1 sec
  digitalWrite(12, LOW); // off
  delay(1000);
}
