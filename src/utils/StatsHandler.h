#pragma once
#include "Storage.h"

class StatsHandler {
public:
  void begin();
  void addExperiencePoints(int points);
  void decreaseExperiencePoints(int points);
  void addHealth(int points);
  void decreaseHealth(int points);
  void addSocial(int points);
  void decreaseSocial(int points);
  void addIntelligence(int points);
  void decreaseIntelligence(int points);
  int getExperience();
  int getSocial();
  int getIntelligence();
  int getHealth();
  int getLevel();
  static int getLevelSteps(int level);

private:
  Storage storage;
  void updateStat(const String &key, int delta, int minVal, int maxVal);
  static constexpr std::array<int, 15> levelSteps = {
    0, 100, 150, 200, 250, 300, 350,
    400, 450, 500, 550, 600, 650, 700, 750
  };
};