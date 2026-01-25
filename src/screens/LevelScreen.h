#pragma once
#include "Screen.h"
#include "../utils/StatsHandler.h"

class LevelScreen final : public Screen {
public:
  LevelScreen(Adafruit_SH1107 &display, StatsHandler &stats,AssetProvider &asset_provider,  const int interval = INT_MAX)
    : Screen(display, stats, asset_provider, interval, ScreenType::Level){}
  void draw() override;
  void upAction() override;
  boolean downAction() override;
  void leftAction() override;
  void rightAction() override;

private:
  static void drawBar(Adafruit_SH1107 &display, int x, int y, int w, int h, int value, int maxValue, const char *label);
};