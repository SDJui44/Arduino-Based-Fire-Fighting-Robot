
#include <Servo.h>

const int motor_1 =4;
const int motor_2 =5;
const int motor_3 =6;
const int motor_4 =7;

const int buzzer = 8; 
const int middle_sensor = 9;
const int servo_pin =11;
const int water_pump =12;



Servo myservo;
int pos = 0; 

void setup() {


 pinMode(buzzer,OUTPUT) ;
  pinMode(water_pump, OUTPUT);
  pinMode(motor_1, OUTPUT);
  pinMode(motor_2, OUTPUT);
  pinMode(motor_3, OUTPUT);
  pinMode(motor_4, OUTPUT);
  pinMode(middle_sensor, INPUT);
  myservo.write(90);    
  digitalWrite(motor_1, LOW);  
  digitalWrite(motor_2, LOW);   
  digitalWrite(motor_3, LOW);  
  digitalWrite(motor_4, LOW);
  digitalWrite(water_pump, 0);
}



void loop() {

// put your main code here, to run repeatedly:
  if(digitalRead(middle_sensor) == LOW)
  {
    digitalWrite(motor_1, LOW);  
    digitalWrite(motor_2, HIGH);   
    digitalWrite(motor_3, LOW);  
    digitalWrite(motor_4, HIGH);  
    delay(500);
    digitalWrite(motor_1, LOW);  
    digitalWrite(motor_2, LOW);   
    digitalWrite(motor_3, LOW);  
    digitalWrite(motor_4, LOW); 
     delay(15);
     digitalWrite(buzzer,HIGH);
     delay(15);
    digitalWrite(water_pump, HIGH);
    delay(15);  
     myservo.attach(servo_pin); 
     for(int j = 0 ; j<4;j++)
     {
       for (pos = 90; pos <= 180; pos += 1) { // goes from 0 degrees to 180 degrees
        // in steps of 1 degree
        myservo.write(pos);              // tell servo to go to position in variable 'pos'
        delay(15);                       // waits 15 ms for the servo to reach the position
        }
        for (pos = 180; pos >= 90; pos -= 1) { // goes from 180 degrees to 0 degrees
        myservo.write(pos);              // tell servo to go to position in variable 'pos'
        delay(15);                       // waits 15 ms for the servo to reach the position
      }
     }
    
        myservo.detach();
  }
    digitalWrite(motor_1, LOW);  
    digitalWrite(motor_2, LOW);   
    digitalWrite(motor_3, LOW);  
    digitalWrite(motor_4, LOW);  
    digitalWrite(water_pump, LOW);
    digitalWrite(buzzer, LOW);


}
