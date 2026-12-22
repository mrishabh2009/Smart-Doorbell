const int LED_PIN = 8;
const int BUTTON_PIN = 2;
const int BUZZER_PIN = 9;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  pinMode(BUZZER_PIN, OUTPUT);

  Serial.begin(9600);
  Serial.println("Doorbell System Ready!");
}

void loop() {
  if (digitalRead(BUTTON_PIN) == LOW) {
    digitalWrite(LED_PIN, HIGH);
    tone(BUZZER_PIN, 1000);

    Serial.println("Doorbell Pressed!");

    delay(500);

    noTone(BUZZER_PIN);
    digitalWrite(LED_PIN, LOW);

    while (digitalRead(BUTTON_PIN) == LOW) {
      // Wait for button release
    }

    delay(50);
  }
}
