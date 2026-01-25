#include "./ScreenManager.h"
#include "./StatsHandler.h"
#include "../screens/HomeScreen.h"
#include "../screens/LevelScreen.h"
#include "../screens/FitnessScreen.h"
#include "../screens/SocialScreen.h"
#include "../screens/ReadScreen.h"
#include "../screens/UniversityScreen.h"
#include "../screens/NutritionScreen.h"
#include "../screens/Screen.h"
#include <memory>

static std::shared_ptr<StatsHandler> g_statsHandler;
static std::shared_ptr<Adafruit_SH1107> g_display;
static std::shared_ptr<AssetProvider> g_assetProvider;

ScreenType currentScreenType = ScreenType::Home;

void initScreenManager(const std::shared_ptr<Adafruit_SH1107> &display, const std::shared_ptr<StatsHandler> &stats, const
   std::shared_ptr<AssetProvider> &assetProvider)
{
  g_statsHandler = stats;
  g_display = display;
  g_assetProvider = assetProvider;
}

std::unique_ptr<Screen> makeScreen(const ScreenType type)
{
  //based on skin, ScreenType asset provider should provide bitmaps

  switch (type)
  {
  case ScreenType::Home:
    return std::make_unique<HomeScreen>(*g_display, *g_statsHandler, *g_assetProvider);
  case ScreenType::Level:
    return std::make_unique<LevelScreen>(*g_display, *g_statsHandler, *g_assetProvider);
  case ScreenType::Fitness:
    return std::make_unique<FitnessScreen>(*g_display, *g_statsHandler, *g_assetProvider);
  case ScreenType::Social:
    return std::make_unique<SocialScreen>(*g_display, *g_statsHandler, *g_assetProvider);
  case ScreenType::Nutrition:
    return std::make_unique<NutritionScreen>(*g_display, *g_statsHandler, *g_assetProvider);
  case ScreenType::Read:
    return std::make_unique<ReadScreen>(*g_display, *g_statsHandler, *g_assetProvider);
  case ScreenType::University:
    return std::make_unique<UniversityScreen>(*g_display, *g_statsHandler, *g_assetProvider);
  }
  return nullptr;
}

std::unique_ptr<Screen> initHomeScreen()
{
  return makeScreen(currentScreenType);
};

std::unique_ptr<Screen> switchLeft()
{
  int i = static_cast<int>(currentScreenType);
  i = (i - 1 + 7) % 7;
  currentScreenType = static_cast<ScreenType>(i);
  return makeScreen(currentScreenType);
}

std::unique_ptr<Screen> switchRight()
{
  int i = static_cast<int>(currentScreenType);
  i = (i + 1) % 7;
  currentScreenType = static_cast<ScreenType>(i);
  return makeScreen(currentScreenType);
}