#pragma once
#include "Screen.h"
#include "../utils/StatsHandler.h"
#include "../bitmaps/mark_social.h"

class SocialScreen final : public Screen
{
public:
  SocialScreen(Adafruit_SH1107 &display, StatsHandler &stats, const int interval = INT_MAX) : Screen(display, stats, interval, ScreenType::Social){ updateFrame(); }
  void draw() override;
  void upAction() override;
  boolean downAction() override;
  void leftAction() override;
  void rightAction() override;

private:
  void updateFrame();
};