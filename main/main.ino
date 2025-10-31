String lectura = "";

void setup() {

  Serial.begin(9600);
}

void loop() {
  lectura = Serial.read();
  Serial.println(lectura);
  //Serial.println("hola");
  if(lectura == "Temperatura"){Temperatura();}
  delay(1000);
  if(lectura == "Infrarojo"){Infrarojo();}
  delay(1000);
  if(lectura == "Stepper"){Stepper();};
  delay(1000);
}


void Temperatura(){
  Serial.println("Temperatura:1.1");
}

void Infrarojo(){
  Serial.println("Infrarojo1:2.1");
  delay(500);
  Serial.println("Infrarojo2:2.2");
  delay(500);
  Serial.println("Infrarojo3:2.3");
  delay(500);
}

void Stepper(){
  Serial.println("Stepper:3.3");
}