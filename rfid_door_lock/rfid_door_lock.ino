// RFID Door Lock Prototype (Tinkercad simulation)
// Push buttons stand in for the RFID reader:
// one simulates a valid card, the other an invalid card.

#include <LiquidCrystal.h>

LiquidCrystal lcd(13, 11, 5, 4, 3, 2);  // RS, E, D4, D5, D6, D7

const int m1 = 9;             // L293D input 2A
const int m2 = 10;            // L293D input 1A
const int redLed = 12;
const int greenLed = 7;
const int successButton = 8;  // valid card
const int failedButton = 6;   // invalid card

void setup()
{
  lcd.begin(16, 2);
  pinMode(successButton, INPUT);  // external pull-down resistors
  pinMode(failedButton, INPUT);
  pinMode(m1, OUTPUT);
  pinMode(m2, OUTPUT);
  pinMode(redLed, OUTPUT);
  pinMode(greenLed, OUTPUT);
  initialMessage();
}

void loop()
{
  if (digitalRead(successButton) == HIGH)
  {
    lcd.clear();
    lcd.print("validated card");
    lcd.setCursor(0, 1);
    lcd.print("successfully");
    digitalWrite(m1, HIGH);       // run motor (unlock)
    digitalWrite(greenLed, HIGH);
    delay(1000);
    initialMessage();
    digitalWrite(m1, LOW);
    digitalWrite(greenLed, LOW);
  }
  else if (digitalRead(failedButton) == HIGH)
  {
    lcd.clear();
    lcd.print("invalid card");
    lcd.setCursor(0, 1);
    lcd.print("access denied");
    digitalWrite(redLed, HIGH);
    delay(1000);
    initialMessage();
    digitalWrite(redLed, LOW);
  }
}

void initialMessage()
{
  lcd.clear();
  lcd.print(" approach your");
  lcd.setCursor(0, 1);
  lcd.print("reader card");
}
