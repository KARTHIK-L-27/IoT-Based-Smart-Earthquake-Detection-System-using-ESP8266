#define vibration D5
#define led D6
#define buzzer D7

void setup()
{
  Serial.begin(9600);

  pinMode(vibration, INPUT);
  pinMode(led, OUTPUT);
  pinMode(buzzer, OUTPUT);
}

void loop()
{
  int vibrationValue = digitalRead(vibration);

  if(vibrationValue == HIGH)
  {
    Serial.println("Earthquake Detected!");

    digitalWrite(led, HIGH);
    digitalWrite(buzzer, HIGH);
  }
  else
  {
    digitalWrite(led, LOW);
    digitalWrite(buzzer, LOW);
  }

  delay(500);
}