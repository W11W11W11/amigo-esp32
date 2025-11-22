#pragma once
#include <Arduino.h>

class ButtonHandler {
public:
  explicit ButtonHandler(int pin);
  void begin() const;
  bool isPressed();

private:
  int pin;
  bool wasPressed{};
};