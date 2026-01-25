#pragma once
#include "Screen.h"
#include "../utils/StatsHandler.h"

class FitnessScreen final : public Screen
{
public:
  FitnessScreen(Adafruit_SH1107 &display, StatsHandler &stats, AssetProvider &asset_provider, const int interval = INT_MAX) : Screen(display, stats, asset_provider, interval, ScreenType::Fitness){}
  void draw() override;
  void upAction() override;
  boolean downAction() override;
  void leftAction() override;
  void rightAction() override;
};