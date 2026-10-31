
// defines pins numbers

const int trigPin = 3;
const int echoPin = 2;
const int ledPin = 4;
const int buzzerPin = 5;

long duration;
int distance;

void setup() {

  pinMode(trigPin, OUTPUT);
  // Sets the trigPin as an Output

  pinMode(echoPin, INPUT);
  // Sets the echoPin as an Input

  pinMode(ledPin, OUTPUT);
  // Sets the LED pin as an Output

  pinMode(buzzerPin, OUTPUT);
  // Sets the buzzer pin as an Output

  Serial.begin(9600);
  // Starts the serial communication
}

void loop() {

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  // Sets the trigPin on HIGH state for 10 micro seconds

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);

  // Calculating the distance

  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Checks if an object is detected within 20 cm

  if (distance > 0 && distance <= 20) {

    Serial.println("Object Detected!");

    // Blinks the LED when an object is detected

    digitalWrite(ledPin, HIGH);
    digitalWrite(buzzerPin, HIGH);
    delay(1000);

    digitalWrite(ledPin, LOW);
    digitalWrite(buzzerPin, LOW);
    delay(1000);
  }
  else {

    Serial.println("No Object Detected");

    // Keeps the LED and buzzer OFF when no object is detected

    digitalWrite(ledPin, LOW);
    digitalWrite(buzzerPin, LOW);
  }
}

