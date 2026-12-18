#include <Arduino.h>
#line 1 "C:\\Users\\kimsy\\Arduino_Python_Project\\Project1\\Project1.ino"
int potentiometerPin = A0;
int LED_green=12;
int LED_red=8;
int LED_yellow=7;
int buzzer=11;
int transistorPin=5;

#line 8 "C:\\Users\\kimsy\\Arduino_Python_Project\\Project1\\Project1.ino"
void setup();
#line 21 "C:\\Users\\kimsy\\Arduino_Python_Project\\Project1\\Project1.ino"
void loop();
#line 8 "C:\\Users\\kimsy\\Arduino_Python_Project\\Project1\\Project1.ino"
void setup()
{
  pinMode(potentiometerPin, INPUT);
  pinMode(LED_green, OUTPUT);
  pinMode(LED_red, OUTPUT);
  pinMode(LED_yellow, OUTPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(transistorPin, OUTPUT);
  Serial.begin(9600);
}
/*format the data to be sent to the dashboard in a structured format,
including the raw sensor reading, percentage, and status
*/
void loop()
{
  int value = analogRead(potentiometerPin);
  int percent = map(value, 0, 1023, 0, 100);
  int buzzerFrequency = map(percent, 0, 100, 300, 2000);
  int buzzerVolume = map(percent, 0, 100, 0, 255);
  const char *status;

  digitalWrite(LED_green, LOW);
  digitalWrite(LED_red, LOW);
  digitalWrite(LED_yellow, LOW);

  if (percent < 30)
  {
    status = "Low";
    digitalWrite(LED_yellow, HIGH);
    digitalWrite(LED_green, LOW);
    digitalWrite(LED_red, LOW);
  }
  else if (percent >= 30 && percent < 70)
  {
    status = "Medium";
    digitalWrite(LED_green, HIGH);
    digitalWrite(LED_yellow, LOW);
    digitalWrite(LED_red, LOW);
  }
  else
  {
    status = "High";
    digitalWrite(LED_red, HIGH);
    digitalWrite(LED_green, LOW);
    digitalWrite(LED_yellow, LOW);
  }

  if (percent == 0)
  {
    noTone(buzzer);
  }
  else
  {
    tone(buzzer, buzzerFrequency);
  }

  analogWrite(transistorPin, buzzerVolume);

  Serial.print("Analog value: ");
  Serial.print(value);
  Serial.print(" | Percentage: ");
  Serial.print(percent);
  Serial.print("% | Status: ");
  Serial.println(status);
  delay(100);
}

