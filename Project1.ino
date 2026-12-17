int potentiometerPin = A0;

void setup()
{
  pinMode(potentiometerPin, INPUT);
  Serial.begin(9600);
}

void loop()
{
  int value = analogRead(potentiometerPin);
  int percent = map(value, 0, 1023, 0, 100);
  const char *status;
  if (percent < 30)
  {
    status = "Low";
  }
  else if (percent >= 30 && percent < 70)
  {
    status = "Medium";
  }
  else
  {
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
