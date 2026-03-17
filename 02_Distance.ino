void setup() {
  // put your setup code here, to run once:
pinMode(12,OUTPUT);//TRIG
pinMode(10,INPUT);//ECHO
pinMode(7,OUTPUT);//LED
Serial.begin(9600);
}
long threshold = 20;

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(12,LOW);
delayMicroseconds(2);

digitalWrite(12,HIGH);
delayMicroseconds(10);
digitalWrite(12,LOW);
 long duration = pulseIn(10,HIGH);
 int distance = (duration*0.034)/2;

 if(distance < threshold)
 {
  digitalWrite(7,HIGH);
 }
 else
 {
  digitalWrite(7,LOW);
 }
 Serial.print("Distance: ");
 Serial.print(distance);
 Serial.println(" cm");
delay(100);
}
