const int ledPin = 9;
const int light_sens =A1;

void setup(){


  pinMode(ledPin,OUTPUT);
  pinMode(light_sens,INPUT);
  Serial.begin(9600);
}

void loop(){

double brightness =0;
brightness = analogRead(light_sens);
Serial.println(brightness);

if(brightness >300){

digitalWrite(ledPin,HIGH);

}
else{

digitalWrite(ledPin,LOW);

}
}