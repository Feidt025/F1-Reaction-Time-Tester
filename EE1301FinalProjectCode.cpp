/* 
 * EE1301 Final Project
 * Author: Owen Fradette, Even Feidt, and Grady Hyde
 * Date: 12/8/2026
 * For comprehensive documentation and examples, please visit:
 * https://docs.particle.io/firmware/best-practices/firmware-template/
 */

// Include Particle Device OS APIs
#include "Particle.h"
#include "neopixel.h"
#define PIXEL_PIN D2
#define PIXEL_COUNT 3
#define PIXEL_TYPE WS2812B
// Let Device OS manage the connection to the Particle Cloud
SYSTEM_MODE(AUTOMATIC);

// Run the application and system concurrently in separate threads
SYSTEM_THREAD(ENABLED);

// Show system, cloud connectivity, and application logs over USB
// View logs with CLI using 'particle serial monitor --follow'
SerialLogHandler logHandler(LOG_LEVEL_INFO);
int buttonPin = D0; // Pin for the button
int buttonNow = LOW; // Current state of the button
Adafruit_NeoPixel strip(PIXEL_COUNT, SPI1, PIXEL_TYPE);

void setup() {
pinMode (buttonPin, INPUT_PULLDOWN); // Set the button pin as input with pulldown resistor
strip.begin();
strip.show(); // Initialize all pixels to 'off'
Serial.begin(9600); // Start serial communication for debugging
}

// loop() runs over and over again, as quickly as it can execute.
void loop() {
buttonNow = digitalRead(buttonPin); // Read the current state of the button
if (buttonNow == HIGH) {
  while (digitalRead(buttonPin) == HIGH){} // Wait until the button is released
  delay(50);
  

  for (int i = 0; i < PIXEL_COUNT; ++i){ // Turn on each LED in sequence with a delay between each    digitalWrite(leds[i], HIGH);
    strip.setPixelColor(i, strip.Color(255, 0, 0)); // Set the color of the LED to red
    strip.show(); // Update the strip to show the new color
    if (i < PIXEL_COUNT - 1){ // Only delay if it's not the last LED
      delay(500);
    }
  }

  delay(random(200, 1501)); // Wait for a random time between 200ms and 1500ms

  strip.clear(); // Turn off all the LEDs
  strip.show(); // Update the strip to show the LEDs are off
  unsigned long offTime = millis(); // Record the time when the LEDs were turned off

  while (digitalRead(buttonPin) == HIGH){
    Particle.process(); // Allow the system to process events while waiting for the button to be released
  }

  unsigned long reactionTime = millis() - offTime; // Calculate the reaction time

  Particle.publish("reaction_time", String(reactionTime), PRIVATE); // Publish the reaction time to the Particle Cloud

  while (digitalRead(buttonPin) == HIGH){
    Particle.process(); // Allow the system to process events while waiting for the button to be pressed again
  }
  delay(50); 

}
}
