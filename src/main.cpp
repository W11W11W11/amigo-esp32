#include "./utils/ButtonHandler.h"
#include "./utils/Storage.h"
#include "./utils/ScreenManager.h"
#include "./utils/StatsHandler.h"
#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SH110X.h>

#include "screens/SocialScreen.h"

#define TFT_CS 5
#define TFT_DC 21
#define TFT_RST 22

auto character = CharacterType::Stella;

std::shared_ptr<Adafruit_SH1107> display = std::make_shared<Adafruit_SH1107>(128, 128, &SPI, TFT_DC, TFT_RST, TFT_CS);
std::shared_ptr<StatsHandler> statsHandler = std::make_shared<StatsHandler>();
std::shared_ptr<AssetProvider> assetProvider = std::make_shared<AssetProvider>(character);

ButtonHandler buttonUp(15);
ButtonHandler buttonDown(2);
ButtonHandler buttonRight(27);

std::unique_ptr<Screen> currentScreen;


int frame = 0;
unsigned long lastFrameChange = 0;

// 0 = viewMode screens will be changed when pressed on buttons
// 1 = actionMode actions on the screens can be done
int actionMode = 0;

void setup() {
    Serial.begin(115200);

    SPI.begin();
    if (!display->begin(0x3C, true)) {
        Serial.println("Display init failed");
        while (1);
    }
    display->oled_command(0xD5);

    statsHandler->begin();

    initScreenManager(display, statsHandler,assetProvider);

    currentScreen = initHomeScreen();
    currentScreen->draw();

    buttonUp.begin();
    buttonDown.begin();
    buttonRight.begin();

    statsHandler->decreaseHealth(100);
    statsHandler->decreaseSocial(100);
    statsHandler->decreaseIntelligence(100);
    statsHandler->decreaseExperiencePoints(100);

    statsHandler->addHealth(70);
    statsHandler->addSocial(70);
    statsHandler->addIntelligence(70);
    statsHandler->addExperiencePoints(5);
}

void loop() {
    const unsigned long now = millis();
    if (lastFrameChange - now > currentScreen->getFrameInterval() && currentScreen->getCurrentScreenType() == ScreenType::Social ) {
        lastFrameChange = now;
    }

    if (buttonUp.isPressed()) {
        if (actionMode == 1) {
            currentScreen->upAction();
            actionMode = 0;
        }
    }
    if (buttonDown.isPressed()) {
        if (actionMode == 0) {
            currentScreen->downAction();
            actionMode = 1;
        } else if (actionMode == 1 && currentScreen->downAction()){
            actionMode = 0;
        }
    }

    if (buttonRight.isPressed()) {
        if (actionMode == 0) {
            currentScreen = switchRight();
            currentScreen->draw();
        }
        if (actionMode == 1) {
            currentScreen->rightAction();
        }
    }
    delay(2);
}