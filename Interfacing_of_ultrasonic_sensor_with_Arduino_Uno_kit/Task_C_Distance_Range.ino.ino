int trigPin = 9;
int echoPin = 10;

int redLED = 4;
int greenLED = 5;

long duration;
float distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);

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
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, LOW);
    Serial.println("Out of range");
  }
  else {
    distance = duration * 0.0343 / 2;

    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");

    if (distance >= 2 && distance < 10) {
      digitalWrite(redLED, HIGH);
      digitalWrite(greenLED, LOW);
      Serial.println("Range: Near");
    }
    else if (distance >= 10 && distance <= 30) {
      digitalWrite(redLED, LOW);
      digitalWrite(greenLED, HIGH);
      Serial.println("Range: Far");
    }
    else {
      digitalWrite(redLED, LOW);
      digitalWrite(greenLED, LOW);
      Serial.println("Outside defined ranges");
    }
  }

  delay(300);
}