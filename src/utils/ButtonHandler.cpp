#include "ButtonHandler.h"

ButtonHandler::ButtonHandler(int pin)
  : pin(pin) {}

void ButtonHandler::begin() const {
  pinMode(pin, INPUT);
}

bool ButtonHandler::isPressed() {
  bool current = digitalRead(pin);
  if (current == HIGH && !wasPressed) {
    wasPressed = true;
    return true;
  } else if (current == LOW && wasPressed) {
    wasPressed = false;
  }
  return false;
}
