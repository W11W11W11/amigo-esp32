// ScreenManager.h
#ifndef SCREENMANAGER_H
#define SCREENMANAGER_H

#include <memory>
#include "../screens/Screen.h"
#include "./StatsHandler.h"
#include "enums/ScreenType.h"

extern ScreenType currentScreenType;

void initScreenManager(const std::shared_ptr<Adafruit_SH1107> &display, const std::shared_ptr<StatsHandler> &stats, const
std::shared_ptr<AssetProvider> &assetProvider);

std::unique_ptr<Screen> initHomeScreen();
std::unique_ptr<Screen> switchLeft();
std::unique_ptr<Screen> switchRight();

#endif
