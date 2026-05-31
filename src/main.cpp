#include <Arduino.h>

const int LED_PINS[] = {18, 19, 21, 22, 23};
const int LED_COUNT  = sizeof(LED_PINS) / sizeof(LED_PINS[0]);
const int DELAY_MS   = 200;

void setup() {
    for (int i = 0; i < LED_COUNT; i++) {
        pinMode(LED_PINS[i], OUTPUT);
        digitalWrite(LED_PINS[i], LOW);
    }
}

void loop() {
    for (int i = 0; i < LED_COUNT; i++) {
        digitalWrite(LED_PINS[i], HIGH);
        delay(DELAY_MS);
        digitalWrite(LED_PINS[i], LOW);
    }
    for (int i = LED_COUNT - 2; i >= 1; i--) {
        digitalWrite(LED_PINS[i], HIGH);
        delay(DELAY_MS);
        digitalWrite(LED_PINS[i], LOW);
    }
}
