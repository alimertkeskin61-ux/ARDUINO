const int echoPin = 12;
const int trigPin = 11;
const int frequency = 1000;
const int buzzer =2;
const int limit_cm = 30;




void setup(){

pinMode(echoPin,INPUT);
pinMode(trigPin,OUTPUT);
Serial.begin(9600);

}

void loop(){

    double duration =0;
    double distance_cm =0;

    digitalWrite(trigPin,LOW);
    delayMicroseconds(2);
    digitalWrite(trigPin,HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin,LOW);

    duration = pulseIn(echoPin,HIGH);

    distance_cm = duration*0.034/2.0;
    
    Serial.print("Distance to object is ,");
    Serial.println(distance_cm);
    delay(100);

    if(distance_cm<limit_cm){

     tone(buzzer,frequency);
     delay(1000);
     noTone(buzzer);
     delay(1000);

    }

}