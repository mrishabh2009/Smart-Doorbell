const int LED_PIN = 8;
const int BUTTON_PIN = 2;
const int BUZZER_PIN = 9;

int visitorCount = 0;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);
  pinMode(BUZZER_PIN, OUTPUT);

  Serial.begin(9600);

  Serial.println("Doorbell System Ready!");
  Serial.println("Visitor Count: 0");
}

void loop() {
  if (digitalRead(BUTTON_PIN) == LOW) {

    visitorCount++;

    digitalWrite(LED_PIN, HIGH);
    tone(BUZZER_PIN, 1000);

    Serial.println("Doorbell Pressed!");
    Serial.print("Total Visitors: ");
    Serial.println(visitorCount);

    delay(500);

    noTone(BUZZER_PIN);
    digitalWrite(LED_PIN, LOW);

    while (digitalRead(BUTTON_PIN) == LOW) {
      // Wait for button release
    }

    delay(50);
  }
}
