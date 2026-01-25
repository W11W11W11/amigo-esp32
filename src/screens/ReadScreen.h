#pragma once
#include "Screen.h"
#include "../utils/StatsHandler.h"
#include "../assets/read_bitmaps.h"

class ReadScreen final : public Screen
{
public:
  ReadScreen(Adafruit_SH1107 &display, StatsHandler &stats) : Screen(display, stats, INT_MAX,ScreenType::Read){}
  void draw() override;
  void upAction() override;
  boolean downAction() override;
  void leftAction() override;
  void rightAction() override;
};