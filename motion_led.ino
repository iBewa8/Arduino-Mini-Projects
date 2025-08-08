int pirPin = 2;      // حساس الحركة موصول بالمنفذ الرقمي 2
int ledPin = 13;     // اللمبة موصولة بالمنفذ الرقمي 13

void setup() {
  pinMode(pirPin, INPUT);     // نحدد أن حساس الحركة هو مدخل
  pinMode(ledPin, OUTPUT);    // نحدد أن اللمبة مخرج
}

void loop() {
  int motion = digitalRead(pirPin);  // نقرأ إشارة الحساس

  if (motion == HIGH) {
    digitalWrite(ledPin, HIGH);  // فيه حركة؟ شغّل اللمبة
  } else {
    digitalWrite(ledPin, LOW);   // ما فيه؟ طفيها
  }
}
