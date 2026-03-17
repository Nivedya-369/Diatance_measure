void setup() {
  // put your setup code here, to run once:
pinMode(12,OUTPUT);//TRIG
pinMode(10,INPUT);//ECHO
pinMode(7,OUTPUT);//LED
}
long threshold = 1200;

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(12,LOW);
delayMicroseconds(2);

digitalWrite(12,HIGH);
delayMicroseconds(10);
digitalWrite(12,LOW);
 long duration = pulseIn(10,HIGH);

 if(duration < threshold)
 {
  digitalWrite(7,HIGH);
 }
 else
 {
  digitalWrite(7,LOW);
 }
delay(100);
}
