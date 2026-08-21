const int buzzer = 9; // Define the Arduino pin the buzzer is connected to
const int poten = A0;
const int min_fre = 100;
const int max_fre =2000;

void setup() {
  pinMode(buzzer, OUTPUT); // Set the buzzer pin as an output
}

void loop() {
  
  int value =0;
  int sound =0;

  value = analogRead(poten);
  sound = map(value,0,1023,min_fre,max_fre);
  tone(buzzer,sound);

  delay(1000);
  noTone(buzzer);     // Stop the sound
  delay(1000);        // Wait for 1 second
}