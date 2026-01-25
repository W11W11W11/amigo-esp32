#pragma once
#include "Screen.h"
#include "../utils/StatsHandler.h"
#include "../assets/university_bitmaps.h"

class UniversityScreen final : public Screen
{
public:
  UniversityScreen(Adafruit_SH1107 &display, StatsHandler &stats, const int interval = INT_MAX) : Screen(display, stats, interval, ScreenType::University){}
  void draw() override;
  void upAction() override;
  boolean downAction() override;
  void leftAction() override;
  void rightAction() override;
};