const int ledPin = 2;
const int microphone =A0;


unsigned long current_time =0;
unsigned long clap_time =0;
const unsigned long upper_limit = 1000;
const unsigned long lower_limit = 200;
const unsigned long closing = 2000;


void setup(){


  pinMode(ledPin,OUTPUT);
  pinMode(microphone,INPUT);
  Serial.begin(9600);
}

void loop(){

int loudness = 0;

millis();
loudness = analogRead(microphone);


if(loudness>100){

  Serial.println(loudness);

  current_time = millis();

  if(current_time-clap_time<upper_limit && current_time-clap_time>lower_limit){

    digitalWrite(ledPin,HIGH);
  }
  

}
if(millis()-current_time>closing){

  digitalWrite(ledPin,LOW);
}




clap_time = current_time;


}


