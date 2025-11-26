#include <Servo.h>

Servo lockServo;

int ldr = A0;        // LDR connected to A0
int threshold = 700; // Light threshold value

void setup() {
  Serial.begin(9600);
  lockServo.attach(9); 
  lockServo.write(0); // Locked position
}

void loop() {
  int val = analogRead(ldr);
  Serial.println(val);

  if(val > threshold) {
    lockServo.write(90); // Unlock
    delay(3000);         // Keep it unlocked
    lockServo.write(0);  // Lock again
  }

  delay(100);
}
