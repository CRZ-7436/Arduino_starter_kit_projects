const int sensorPin = A0;
const float baselineTemp = 30.0;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);  // opens a serial port

  for (int pinNumber = 2; pinNumber < 5; pinNumber++) {
    pinMode(pinNumber, OUTPUT);
    digitalWrite(pinNumber, LOW);
  }
}

void loop() {
  int sensorVal = analogRead(sensorPin);
  float volt = (sensorVal / 1024.0) * 5.0;
  float temp = (volt - 0.5) * 100;

  // Print each piece of data on its own line
  Serial.print("Sensor Value: ");
  Serial.println(sensorVal);

  Serial.print("Volts: ");
  Serial.println(volt);

  Serial.print("Degrees C: ");
  Serial.println(temp);

  // Add an empty line to separate readings
  Serial.println();

  if (temp < baselineTemp + 2) {
    digitalWrite(2, LOW);
    digitalWrite(3, LOW);
    digitalWrite(4, LOW);
  } else if (temp >= baselineTemp + 2 && temp < baselineTemp + 4) {
    digitalWrite(2, HIGH);
    digitalWrite(3, HIGH);
    digitalWrite(4, LOW);
  } else if (temp >= baselineTemp + 6) {
    digitalWrite(2, HIGH);
    digitalWrite(3, HIGH);
    digitalWrite(4, HIGH);
  }
  delay(3000);
}
