#pragma once
#include <Adafruit_SH110X.h>
#include <limits.h>
#include "../utils/StatsHandler.h"
#include "../utils/enums/ScreenType.h"
#include "utils/AssetProvider.h"

class Screen
{
public:
  virtual ~Screen() = default;

  Screen(Adafruit_SH1107 &display, StatsHandler &stats,AssetProvider &assetProvider, const int interval = INT_MAX, const ScreenType screenType = ScreenType::Home )
      : frameInterval(interval), stats(stats), display(display), currentScreenType(screenType), assetProvider(assetProvider) {}
  virtual void draw() = 0;
  virtual void upAction() = 0;
  virtual boolean downAction() = 0;
  virtual void rightAction() = 0;
  virtual void leftAction() = 0;
  virtual int getFrameInterval()
  {
    return frameInterval;
  }
  virtual ScreenType getCurrentScreenType() {
    return currentScreenType;
  }

protected:
  int frameInterval;
  StatsHandler &stats;
  Adafruit_SH1107 &display;
  int currentFrame = 0;
  ScreenType currentScreenType;
  AssetProvider &assetProvider;
};
