#include <Arduino.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

const int LED_PIN = 8;
const int BTN_PIN = 2;

unsigned long bestTime = 0;   // 0 means no score yet

// Wait until the button is pressed AND released
void waitForPress() {
  while (digitalRead(BTN_PIN) == HIGH) {}   // wait for press
  delay(50);                                // debounce
  while (digitalRead(BTN_PIN) == LOW) {}    // wait for release
  delay(50);
}

void showPrompt() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Press to start");
  lcd.setCursor(0, 1);
  if (bestTime == 0) {
    lcd.print("Best: ---");
  } else {
    lcd.print("Best: ");
    lcd.print(bestTime);
    lcd.print(" ms");
  }
}

void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(BTN_PIN, INPUT_PULLUP);
  randomSeed(analogRead(A0));   // floating pin gives a different seed each run

  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Reaction Game");
  delay(1500);
}

void loop() {
  showPrompt();
  waitForPress();

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Get ready...");

  // Random wait between 2 and 5 seconds
  unsigned long waitTime = random(2000, 5001);
  unsigned long startWait = millis();
  bool tooEarly = false;

  while (millis() - startWait < waitTime) {
    if (digitalRead(BTN_PIN) == LOW) {      // pressed too soon
      tooEarly = true;
      break;
    }
  }

  if (tooEarly) {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Too early!");
    lcd.setCursor(0, 1);
    lcd.print("Wait for the LED");
    delay(2000);
    while (digitalRead(BTN_PIN) == LOW) {}  // wait for release
    delay(50);
    return;
  }

  // GO! LED on, start timing
  digitalWrite(LED_PIN, HIGH);
  unsigned long startTime = millis();
  while (digitalRead(BTN_PIN) == HIGH) {}   // wait for the press
  unsigned long reaction = millis() - startTime;
  digitalWrite(LED_PIN, LOW);

  while (digitalRead(BTN_PIN) == LOW) {}    // wait for release
  delay(50);

  if (bestTime == 0 || reaction < bestTime) {
    bestTime = reaction;
  }

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Time: ");
  lcd.print(reaction);
  lcd.print(" ms");
  lcd.setCursor(0, 1);
  if (reaction < 300)      lcd.print("Lightning! ");
  else if (reaction < 500) lcd.print("Great!");
  else if (reaction < 800) lcd.print("Good");
  else                     lcd.print("Keep trying!");
  delay(3000);
}