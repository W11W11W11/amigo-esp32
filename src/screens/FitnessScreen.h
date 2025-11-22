#pragma once
#include "Screen.h"
#include "../bitmaps/fitness_bitmap.h"
#include "../utils/StatsHandler.h"

class FitnessScreen final : public Screen
{
public:
  FitnessScreen(Adafruit_SH1107 &display, StatsHandler &stats, const int interval = INT_MAX) : Screen(display, stats, interval, ScreenType::Fitness){}
  void draw() override;
  void upAction() override;
  boolean downAction() override;
  void leftAction() override;
  void rightAction() override;
};