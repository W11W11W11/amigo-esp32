#pragma once
#include <Preferences.h>

class Storage {
public:
  void begin();
  void save(const String &name, int value);
  int load(const String &name);
private:
  Preferences preferences;
};