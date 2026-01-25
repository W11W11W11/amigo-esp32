#pragma once
#include "Screen.h"
#include "../utils/StatsHandler.h"

class ReadScreen final : public Screen
{
public:
  ReadScreen(Adafruit_SH1107 &display, StatsHandler &stats, AssetProvider &asset_provider) : Screen(display, stats, asset_provider, INT_MAX,ScreenType::Read){}
  void draw() override;
  void upAction() override;
  boolean downAction() override;
  void leftAction() override;
  void rightAction() override;
};