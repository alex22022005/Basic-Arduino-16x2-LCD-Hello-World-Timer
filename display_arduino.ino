// Define the LCD pin connections
#define RS 12
#define EN 11
#define D4 5
#define D5 4
#define D6 3
#define D7 2

#include <LiquidCrystal.h>

// Initialize the LCD with the pin numbers
LiquidCrystal lcd(RS, EN, D4, D5, D6, D7);

void setup() {
  // Start the LCD
  lcd.begin(16, 2); // 16 columns and 2 rows
  lcd.print("Hello, World!"); // Display message on the LCD
}

void loop() {
  // Display the current time or other data on the LCD
  lcd.setCursor(0, 1); // Move cursor to second line
  lcd.print(millis() / 1000); // Display seconds since the program started
  delay(1000); // Update every second
}
