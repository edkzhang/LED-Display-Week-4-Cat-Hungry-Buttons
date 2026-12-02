
const int LED_DRY = 25;
const int LED_WET = 26;
const int LED_TREATS = 27;

const int BTN_DRY = 21;

// Button inputs use the ESP32's internal pull-up resistors.
// Pressing a button connected to GND reads LOW.

void setup() {
  pinMode(LED_DRY, OUTPUT);
  pinMode(LED_WET, OUTPUT);
  pinMode(LED_TREATS, OUTPUT);

  pinMode(BTN_DRY, INPUT_PULLUP);

  Serial.begin(115200);
}

void loop() {
  bool dryPressed = digitalRead(BTN_DRY) == LOW;

  digitalWrite(LED_DRY, dryPressed ? HIGH : LOW);

  // Keep the other LEDs off until their button GPIOs are confirmed.
  digitalWrite(LED_WET, LOW);
  digitalWrite(LED_TREATS, LOW);

  delay(20);
}
