#include "./Storage.h"

void Storage::begin() {
  preferences.begin("amigo", false);
}

void Storage::save(const String &name, const int value) {
  preferences.putInt(name.c_str(), value);
}

int Storage::load(const String &name) {
  return preferences.getInt(name.c_str(), 0);
}
