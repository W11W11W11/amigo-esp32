#pragma once
#include "Screen.h"
#include "../utils/StatsHandler.h"

class UniversityScreen final : public Screen
{
public:
  UniversityScreen(Adafruit_SH1107 &display, StatsHandler &stats, AssetProvider &asset_provider, const int interval = INT_MAX) : Screen(display, stats, asset_provider, interval, ScreenType::University){}
  void draw() override;
  void upAction() override;
  boolean downAction() override;
  void leftAction() override;
  void rightAction() override;
};