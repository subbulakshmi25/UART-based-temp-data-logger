#define potentiometer 14
void setup() {
  Serial.begin(115200);
  Serial.println("Times(ms),Temp(c),Status");
}

void loop() {
  int adcValue=analogRead(potentiometer);
  int temp=map(adcValue, 0, 4095, 0, 100);
  int times=millis();
  
  Serial.print(times);
  Serial.print(",");
  Serial.print(temp);
  Serial.print(",");
  
  if(temp<35){
    Serial.println("NORMAL");
  }
  else if(temp<45){
    Serial.println("WARNING");
  }
  else{
    Serial.println("CRITICAL");
  }
  delay(1000); // this speeds up the simulation
}
