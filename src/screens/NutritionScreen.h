#pragma once
#include "Screen.h"
#include "../utils/StatsHandler.h"
#include "../assets/food_bitmaps.h"

class NutritionScreen final : public Screen {
public:
  NutritionScreen(Adafruit_SH1107 &display, StatsHandler &stats, const int interval = INT_MAX)
    : Screen(display, stats, interval, ScreenType::Nutrition){}
  void draw() override;
  void upAction() override;
  boolean downAction() override;
  void leftAction() override;
  void rightAction() override;
private:
  // 0 = normalView, 1 = select healthy, 2 = inside/outside, 3 = beer
  int frameState = 0;
  void resetScreen();
};