#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Servo.h>

#define TRIG_PIN 9
#define ECHO_PIN 10
#define BLUE_LED 2
#define RED_LED 3
#define BUZZER 4
#define SERVO_PIN 6

LiquidCrystal_I2C lcd(0x27, 16, 2);  // Adjust address if needed
Servo myServo;

int pos = 0;
int direction = 1;        // 1 = forward, -1 = backward
bool objectDetected = false;
bool lastState = false;   // tracks previous state for LCD update
bool firstRun = true;

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(BLUE_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  myServo.attach(SERVO_PIN);
  myServo.write(pos);

  lcd.begin(16, 2);
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print(" Sonar System ");
  delay(2000);
  lcd.clear();
}

long readDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  // Timeout of 25ms (~4m max range) so pulseIn never hangs
  long duration = pulseIn(ECHO_PIN, HIGH, 25000);
  if (duration == 0) return 999;  // no echo = treat as "far away"
  return duration * 0.034 / 2;
}

// Average of 5 readings to smooth out noisy/random spikes
long getStableDistance() {
  long total = 0;
  int validCount = 0;
  for (int i = 0; i < 5; i++) {
    long d = readDistance();
    if (d > 0 && d < 400) {   // filter out invalid/garbage readings
      total += d;
      validCount++;
    }
    delay(5);
  }
  if (validCount == 0) return 999;
  return total / validCount;
}

void loop() {
  long distance = getStableDistance();

  // Hysteresis: prevents random ON/OFF flicker near the threshold
  if (objectDetected) {
    if (distance > 22) objectDetected = false;
  } else {
    if (distance < 18) objectDetected = true;
  }

  // Update LCD ONLY when state changes -> fixes LCD flicker
  if (objectDetected != lastState || firstRun) {
    lcd.clear();
    if (!objectDetected) {
      lcd.setCursor(0, 0);
      lcd.print(" Area is Empty ");
    } else {
      lcd.setCursor(0, 0);
      lcd.print("   Warning      ");
      lcd.setCursor(0, 1);
      lcd.print(" Foreign Body   ");
    }
    lastState = objectDetected;
    firstRun = false;
  }

  if (!objectDetected) {
    // No object detected
    digitalWrite(BLUE_LED, HIGH);
    digitalWrite(RED_LED, LOW);
    digitalWrite(BUZZER, LOW);

    // Slower servo sweep (smaller step per cycle)
    myServo.write(pos);
    pos += direction * 2;   // reduce further to 1 for even slower sweep

    if (pos >= 180) {
      pos = 180;
      direction = -direction;
    } else if (pos <= 0) {
      pos = 0;
      direction = -direction;
    }
  } else {
    // Object detected
    digitalWrite(BLUE_LED, LOW);
    digitalWrite(RED_LED, HIGH);
    digitalWrite(BUZZER, HIGH);

    // Hold servo in place
    myServo.write(pos);
  }
}
