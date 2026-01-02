#define trigPin 9
#define echoPin 10

int redLED = 3;
int yellowLED = 4;
int greenLED = 5;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
}

void loop() {
  long duration;
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  int distance = duration * 0.034 / 2;

  // إطفاء كل LEDs أولاً
  digitalWrite(redLED, LOW);
  digitalWrite(yellowLED, LOW);
  digitalWrite(greenLED, LOW);

  // تشغيل LED حسب المسافة
  if(distance < 10){
    digitalWrite(redLED, HIGH);
  }
  else if(distance < 20){
    digitalWrite(yello   wLED, HIGH);
  }
  else{
    digitalWrite(greenLED, HIGH);
  }

  delay(200); // تأخير صغير لمنع تقلب سريع
}

      
