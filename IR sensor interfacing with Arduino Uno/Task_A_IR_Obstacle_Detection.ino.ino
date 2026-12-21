int irSensor = 2;
int sensorValue;

void setup() {
  pinMode(irSensor, INPUT);
  Serial.begin(9600);
}

void loop() {
  sensorValue = digitalRead(irSensor);

  if (sensorValue == LOW) {
    Serial.println("Obstacle Detected");
  }
  else {
    Serial.println("No Obstacle");
  }

  delay(500);
}
