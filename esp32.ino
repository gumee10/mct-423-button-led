// MCT 423: Intelligent Room Lighting and Alert System
// ESP32: LDR=GPIO34, push button=GPIO27, LED=GPIO18, buzzer=GPIO19

const int ldrPin = 34;
const int buttonPin = 27;
const int ledPin = 18;
const int buzzerPin = 19;
const int darknessThreshold = 1800;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  int lightLevel = analogRead(ldrPin);
  bool buttonPressed = (digitalRead(buttonPin) == LOW);

  // The LED turns on when the measured light level is below the threshold.
  digitalWrite(ledPin, lightLevel < darknessThreshold ? HIGH : LOW);

  // The buzzer sounds while the button is pressed.
  if (buttonPressed) {
    tone(buzzerPin, 2000);
  } else {
    noTone(buzzerPin);
  }

  Serial.print("Light level: ");
  Serial.println(lightLevel);
  delay(50);
}
