// Smart Headlight Intensity Controller
// Author: Logesh U

int ldrPin = A0;
int relayPin = 2;
int ldrValue;

void setup() {
  pinMode(relayPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  ldrValue = analogRead(ldrPin);

  Serial.print("LDR Value: ");
  Serial.println(ldrValue);

  if (ldrValue > 700) {      // Dark condition
    digitalWrite(relayPin, HIGH);
  } else {                   // Bright condition
    digitalWrite(relayPin, LOW);
  }

  delay(200);
}
