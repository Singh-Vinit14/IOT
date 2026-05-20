int DHTPin=7;
float hum;
float temp;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600); 
  dht.begin();
}

void loop() {
  // put your main code here, to run repeatedly:
  hum=dht.readHumidity();
  temp=dht.readTemperature();
  Serial.print("Humidity");
  Serial.print(hum);
  Serial.print("Temperature");
  Serial.print(temp);
  Serial.print("Celsius");
  delay(2000);

}

