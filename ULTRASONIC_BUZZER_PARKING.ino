const int echoPin = 12;
const int trigPin = 11;
const int frequency = 1000;
const int buzzer =2;



void setup(){

pinMode(echoPin,INPUT);
pinMode(trigPin,OUTPUT);
Serial.begin(9600);

}

void loop(){

    double duration =0;
    double distance_cm =0;
    double time_buzz =0;
 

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

   
    time_buzz = map(distance_cm,2,200,100,1000);


     tone(buzzer,frequency);
     delay(time_buzz);
     
     noTone(buzzer);
     delay(time_buzz);
     

    

}