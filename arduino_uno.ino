// MCT 423: Intelligent Room Lighting and Alert System
// Arduino Uno: LDR=A0, push button=D2, LED=D9, buzzer=D8

const int ldrPin = A0;
const int buttonPin = 2;
const int ledPin = 9;
const int buzzerPin = 8;
const int darknessThreshold = 500;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600);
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
