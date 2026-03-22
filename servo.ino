
// Morphing Wing Code
#include <Servo.h> // we have a servo 

Servo rservo; // we give the servo  a fire name  "rservo"
int potPin = A0;        // potentiometer on PIN AO

void setup() {
  Serial.begin(9600); // how many times we want it to give us an angle
  rservo.attach(9);      // Servo  IS ATTATCHED TO PIN 9
} 

void loop() {
  int analogValue = analogRead(potPin);      
  Serial.println(analogValue);            
  int angle = map(analogValue, 0, 1023, 0, 180);       
  rservo.write(angle);                                
  Serial.print("Analog: ");
  Serial.print(analogValue);
  Serial.print(", Angle: ");
  Serial.println(angle);
  delay(100);
}