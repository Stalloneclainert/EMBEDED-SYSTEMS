#include <Servo.h>
# define trigPin 11
# define echoPin 10
# define led 13
Servo myservo;

void setup(){
  myservo.attach(9);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);

}

void loop(){

  digitalWrite(trigPin, LOW); delayMicroseconds(2);
  digitalWrite(trigPin, HIGH); delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  long duration = pulseIn(echoPin, HIGH);
  int distance = duration * 0.034 / 2;
  Serial.print("DISTANCE: ");
  Serial.print(distance);
  Serial.println("cm");

  if(distance < 10){
    digitalWrite(led, HIGH);
    myservo.write(90);
  }
  else{
    digitalWrite(led, LOW);
    myservo.write(180);
  }
  delay(500);
}
 


