#include <climits>
#pragma once
#include "Screen.h"
#include "../assets/Stella.h"
#include "../assets/mark.h"
#include "../utils/StatsHandler.h"


class HomeScreen final : public Screen
{
public:
  HomeScreen(Adafruit_SH1107 &display, StatsHandler &stats, const int interval = INT_MAX) : Screen(display, stats, interval, ScreenType::Home){}
  void draw() override;
  void upAction() override;
  boolean downAction() override;
  void leftAction() override;
  void rightAction() override;

private:
  static void drawBar(Adafruit_SH1107 &display, int x, int y, int w, int h, int value, int maxValue);
};