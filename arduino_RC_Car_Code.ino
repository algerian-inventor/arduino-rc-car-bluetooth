#include <SoftwareSerial.h>
char t;
 #define in1 2
#define in2 4
#define in3 7
#define in4 8
#define ena 5
#define enb 6
int wled =11;
int rled =12;


int i=2; //counter for change speedI86MLOP
void setup() {
 pinMode(in1,OUTPUT);
  pinMode(in2,OUTPUT);
  pinMode(in3,OUTPUT);
  pinMode(in4,OUTPUT);
  pinMode(ena,OUTPUT);
  pinMode(enb,OUTPUT);
  pinMode(wled,OUTPUT);
  pinMode(rled,OUTPUT);  
 
SoftwareSerial mySerial(0, 1); // RX, TX
Serial.begin(9600);
 
}
 
void loop() {
speed1();

if(Serial.available()){
  t = Serial.read();
  Serial.println(t);
}
 
if(t == 'F'){            //move forward(all motors rotate in forward direction)
  forward();
}
 
else if(t == 'B'){      //move reverse (all motors rotate in reverse direction)
 reverse();

}
 
else if(t == 'L'){      //turn right (left side motors rotate in forward direction, right side motors doesn't rotate)
  Tleft();
}
 
else if(t == 'R'){      //turn left (right side motors rotate in forward direction, left side motors doesn't rotate)
 Tright();
}
 
else if(t == 'S'){      //STOP (all motors stop)
  digitalWrite(in1,LOW);
  digitalWrite(in2,LOW);
  digitalWrite(in3,LOW);
  digitalWrite(in4,LOW);
   digitalWrite(wled,LOW);
  digitalWrite(rled,LOW);
}

}
void forward()
{
   digitalWrite(in1,LOW);
  digitalWrite(in2,HIGH);
  digitalWrite(in3,LOW);
  digitalWrite(in4,HIGH);
  
  digitalWrite(wled,HIGH);
  digitalWrite(rled,LOW);  
}

void reverse()
{
  digitalWrite(in1,HIGH);
  digitalWrite(in2,LOW);
  digitalWrite(in3,HIGH);
  digitalWrite(in4,LOW);
  
  digitalWrite(wled,LOW);
  digitalWrite(rled,HIGH);    

}

void Tleft()
{
   digitalWrite(in1,LOW);
  digitalWrite(in2,HIGH);
  digitalWrite(in3,HIGH);
  digitalWrite(in4,LOW);
}

void Tright()
{
  digitalWrite(in1,HIGH);
  digitalWrite(in2,LOW);
  digitalWrite(in3,LOW);
  digitalWrite(in4,HIGH);}

void off()
{
  digitalWrite(in1,LOW);
  digitalWrite(in2,LOW);
  digitalWrite(in3,LOW);
  digitalWrite(in4,LOW);
 

}


void speed1()
{
  
  analogWrite(ena,255/i);
  analogWrite(enb,255/i);
 };