const int ledPin = 13;        
const int buttonPin = 2;    

int buttonState = 0;
int lastButtonState = 0;
bool ledState = false;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  buttonState = digitalRead(buttonPin);

  // نتحقق إذا تغيرت حالة الزر (من غير مضغوط إلى مضغوط)
  if (buttonState == HIGH && lastButtonState == LOW) {
    ledState = !ledState; // نبدّل حالة اللمبة
    digitalWrite(ledPin, ledState);
    Serial.println(ledState); // تطبع 1 إذا كانت شغالة، 0 إذا طافية
    delay(250); // تأخير بسيط عشان ما يقرا الزر أكثر من مرة بسبب الاهتزاز
  }

  lastButtonState = buttonState;
}
