#include <Arduino.h>
#line 1 "C:\\Users\\kimsy\\Arduino_Python_Project\\Project1\\Project1.ino"
int potentiometerPin = A0;

#line 3 "C:\\Users\\kimsy\\Arduino_Python_Project\\Project1\\Project1.ino"
void setup();
#line 8 "C:\\Users\\kimsy\\Arduino_Python_Project\\Project1\\Project1.ino"
void loop();
#line 3 "C:\\Users\\kimsy\\Arduino_Python_Project\\Project1\\Project1.ino"
void setup() {
  pinMode(potentiometerPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  int value = analogRead(potentiometerPin);
  int percent = map(value, 0, 1023, 0, 100);
  const char* status;
  if (percent < 30) {
    status = "Low";
  } else if (percent >= 30 && percent < 70) {
    status = "Medium";
  } else {
    status = "High";
  }

  Serial.print("Analog value: ");
  Serial.print(value);
  Serial.print(" | Percentage: ");
  Serial.print(percent);
  Serial.print("% | Status: ");
  Serial.println(status);
  delay(100);
}

