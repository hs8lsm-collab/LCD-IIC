
int A=0;
void setup(){
  Serial.begin(9600);
}
void loop() {
  ++A;
  Serial.println(A);
  delay(100);
  if(A==255){A=0;}
}
