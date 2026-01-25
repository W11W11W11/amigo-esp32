#include "ButtonHandler.h"

ButtonHandler::ButtonHandler(const int pin)
  : pin(pin) {}

void ButtonHandler::begin() const {
  pinMode(pin, INPUT);
}

bool ButtonHandler::isPressed() {
  if (const bool current = digitalRead(pin); current == HIGH && !wasPressed) {
    wasPressed = true;
    return true;
  } else if (current == LOW && wasPressed) {
    wasPressed = false;
  }
  return false;
}
