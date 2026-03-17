// #include <driver/gpio.h>
#include <Arduino.h>

#define LED_GREEN 18
#define LED_RED 19
#define SWITCH 15

void setup() {
  Serial.begin(115200);

  pinMode(LED_GREEN, OUTPUT);
  pinMode(LED_RED, OUTPUT);
  pinMode(SWITCH, INPUT_PULLDOWN);
}

void flash_led(int pin_state)
{
  digitalWrite(LED_RED, pin_state);
  digitalWrite(LED_GREEN, !pin_state);
  delay(50);
}

void loop() {
  flash_led(digitalRead(SWITCH));
}
