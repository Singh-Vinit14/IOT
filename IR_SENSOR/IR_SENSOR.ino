#define LED_PIN=13;
#define obstaclePin=10;
int hasObstacle=LOW;

void setup() {
  // put your setup code here, to run once:
  pinMode(obstaclePin,INPUT);
  pinMode(LED_PIN,output);
  Serial.begin(9600)l;
}

void loop() {
  // put your main code here, to run repeatedly:
  hasObstacle=digitalRead(obstaclePin);
  if(hasObstacle==HIGH) serial.print("Stop Something is ahead!");
  digitalWrite(LEDpin,HIGH);
}
else {
  Serial.print("Path is clear");
  digitalWrite(LED_PIN,LOW)
}
delay(200);
}
