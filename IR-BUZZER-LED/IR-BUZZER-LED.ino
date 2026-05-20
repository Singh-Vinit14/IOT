int val=0;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600)l
  pinMode(2,INPUT);
  pinMode(7,OUTPUT);   // output Led pin
  pinMode(9,OUTPUT);   //buzzer output pin

}

void loop() {
  // put your main code here, to run repeatedly:
  val=digitalRead(2);
  Serial.print(val);
  delay(500);
  if(val==1){
    digitalWrite(7,HIGH) // LED ON
    digitalWrite(9,HIGH) //buzzer on
    // tone(9,1000);          // buzzer sound
  } else {
    digitalWrite(7,HIGH) // LED off
    digitalWrite(9,HIGH) //Buzzer off
    // notone(9);
  }

}
