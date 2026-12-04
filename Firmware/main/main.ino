#include <Keyboard.h>

// Button pins (SW1 to SW6 + Encoder Button SW7_S1)
const uint8_t BTN_PINS[] = {4, 5, 6, 7, 8, 9, 23};
const uint8_t NUM_BTNS = sizeof(BTN_PINS) / sizeof(BTN_PINS[0]);

// Keystrokes mapped to SW1..SW6, SW7 click
const uint8_t KEY_MAP[] = {'1', '2', '3', '4', '5', '6', KEY_RETURN};
bool lastBtnState[NUM_BTNS];

// Rotary Encoder pins (SW7 A & B)
const uint8_t ENC_A = 26;
const uint8_t ENC_B = 27;
int lastEncA;

void setup() {
  for (uint8_t i = 0; i < NUM_BTNS; i++) {
    pinMode(BTN_PINS[i], INPUT_PULLUP);
    lastBtnState[i] = HIGH;
  }

  pinMode(ENC_A, INPUT_PULLUP);
  pinMode(ENC_B, INPUT_PULLUP);
  lastEncA = digitalRead(ENC_A);

  Keyboard.begin();
}

void loop() {
  // 1. Check all 7 push buttons
  for (uint8_t i = 0; i < NUM_BTNS; i++) {
    bool currentState = digitalRead(BTN_PINS[i]);
    if (currentState == LOW && lastBtnState[i] == HIGH) {
      Keyboard.write(KEY_MAP[i]);
      delay(20); // Simple debounce
    }
    lastBtnState[i] = currentState;
  }

  // 2. Check Rotary Encoder rotation
  int currentEncA = digitalRead(ENC_A);
  if (currentEncA != lastEncA && currentEncA == LOW) {
    if (digitalRead(ENC_B) == HIGH) {
      Keyboard.consumerPress(KEY_VOLUME_INCREMENT);
      Keyboard.consumerRelease();
    } else {
      Keyboard.consumerPress(KEY_VOLUME_DECREMENT);
      Keyboard.consumerRelease();
    }
  }
  lastEncA = currentEncA;
}
