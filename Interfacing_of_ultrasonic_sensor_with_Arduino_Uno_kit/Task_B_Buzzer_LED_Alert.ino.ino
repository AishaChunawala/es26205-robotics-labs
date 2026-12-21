int trigPin = 9;
int echoPin = 10;
int led = 7;
int buzzer = 6;

long duration;
float distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(led, OUTPUT);
  pinMode(buzzer, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    digitalWrite(led, LOW);
    digitalWrite(buzzer, LOW);
    Serial.println("Out of range");
  }
  else {
    distance = duration * 0.0343 / 2;

    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");

    if (distance < 20) {
      digitalWrite(led, HIGH);
      digitalWrite(buzzer, HIGH);
    }
    else {
      digitalWrite(led, LOW);
      digitalWrite(buzzer, LOW);
    }
  }

  delay(300);
}