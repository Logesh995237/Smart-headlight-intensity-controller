// Smart Headlight Intensity Controller - Arduino Nano
// Pin Definitions (Matches Circuit Diagram)
const int LDR_PIN = A0;          // Ambient light sensor (LDR + 10k resistor)
const int ONCOMING_PIN = A1;     // Opposite vehicle light sensor (IR/Photo + 10k resistor)
const int RELAY_PIN = 8;         // 12V Relay control pin (D8)

// Thresholds (Adjust based on Serial Monitor calibration)
const int NIGHT_THRESHOLD = 400;     // Below this value = Dark/Night condition
const int ONCOMING_THRESHOLD = 600;  // Above this value = Approaching vehicle headlight detected

void setup() {
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, LOW);  // Start with headlights OFF
  Serial.begin(9600);
}

void loop() {
  int ambientLight = analogRead(LDR_PIN);
  int oncomingLight = analogRead(ONCOMING_PIN);

  // Print sensor readings for testing & calibration in Serial Monitor
  Serial.print("Ambient LDR: ");
  Serial.print(ambientLight);
  Serial.print(" | Oncoming Sensor: ");
  Serial.println(oncomingLight);

  if (ambientLight < NIGHT_THRESHOLD) {
    // Night / Low-light condition detected
    if (oncomingLight > ONCOMING_THRESHOLD) {
      // Oncoming vehicle detected -> Switch to Low Beam (Anti-glare)
      digitalWrite(RELAY_PIN, LOW);
      Serial.println("Mode: NIGHT - LOW BEAM (Oncoming vehicle detected)");
    } else {
      // Clear road -> Switch to High Beam
      digitalWrite(RELAY_PIN, HIGH);
      Serial.println("Mode: NIGHT - HIGH BEAM");
    }
  } else {
    // Daytime / Bright light condition -> Headlights OFF
    digitalWrite(RELAY_PIN, LOW);
    Serial.println("Mode: DAYTIME - HEADLIGHTS OFF");
  }

  delay(200);  // Small delay for stable sensor readings
}
