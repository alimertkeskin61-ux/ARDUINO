const int BLUE =13;
const int RED = 11;
const int GREEN =12;
const int TEMP_SENS =A0;
const int COLD =20;
const int HOT = 25;

 double value = 0;
 double temperature = 0;
 double sum =0;
 double count =1;
 double average =0;


void setup(){

    pinMode(GREEN,OUTPUT);
    pinMode(RED,OUTPUT);
    pinMode(BLUE,OUTPUT);
    Serial.begin(9600);

}

void loop(){


   value = analogRead(TEMP_SENS);
   temperature = value*(5.0/1023.0)*100.0;
   sum+=temperature;
   average = sum/count;
   count++;

   if(average<COLD){

    digitalWrite(BLUE,HIGH);
    digitalWrite(RED,LOW);
    digitalWrite(GREEN,LOW);
   }
   else if(average>HOT){

    digitalWrite(BLUE,LOW);
    digitalWrite(RED,HIGH);
    digitalWrite(GREEN,LOW);

   }
   else{


    digitalWrite(BLUE,LOW);
    digitalWrite(RED,LOW);
    digitalWrite(GREEN,HIGH);
   }

   Serial.println(average);
   delay(500);

}