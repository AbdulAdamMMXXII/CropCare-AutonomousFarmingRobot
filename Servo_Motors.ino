#include <Servo.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Create a servo object to control a servo
Servo myservo;
int pos = 0; // Variable to store the servo position

// Initialize the LCD with I2C address 0x27 (this address may vary, so check your specific LCD)
LiquidCrystal_I2C lcd(0x27, 16, 2); // Change address to 0x3F if 0x27 doesn't work

void setup() {
  Serial.begin(9600);
  myservo.attach(9); // Attaches the servo on pin 9 to the servo object

  // Initialize the LCD
  lcd.begin();
  lcd.backlight(); // Turn on the backlight
  pinMode(13, OUTPUT);
  digitalWrite(13, HIGH); // Power the LCD from digital pin 13
}

void loop() {
  // Rotate servo from 0 to 180 degrees (clockwise)
  lcd.clear();
  lcd.print("Servo: Clockwise");
  for (pos = 0; pos <= 180; pos += 1) { // Goes from 0 degrees to 180 degrees
    myservo.write(pos); // Tell servo to go to position in variable 'pos'
    delay(15); // Waits 15ms for the servo to reach the position
  }

  // Rotate servo from 180 to 0 degrees (anti-clockwise)
  lcd.clear();
  lcd.print("Servo: Anti-clockwise");
  for (pos = 180; pos >= 0; pos -= 1) { // Goes from 180 degrees to 0 degrees
    myservo.write(pos); // Tell servo to go to position in variable 'pos'
    delay(15); // Waits 15ms for the servo to reach the position
  }
}
