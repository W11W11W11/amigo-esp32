#include "HomeScreen.h"
#include <pgmspace.h>

void HomeScreen::draw() {
    display.clearDisplay();
    display.drawBitmap(0, 0, assetProvider.getIdleBitmap(ScreenType::Home, currentFrame, SkinType::NORMAL), 128, 128, 1);

    const int level = stats.getLevel();

    display.setTextSize(2);
    display.setTextColor(SH110X_BLACK);
    display.setCursor(4, 112);
    display.println(level);

    drawBar(display, 20, 110, 107, 15, stats.getExperience(), stats.getLevelSteps(level));
    display.display();
}

void HomeScreen::upAction() {
}

boolean HomeScreen::downAction() {
    return true;
}

void HomeScreen::leftAction() {
}

void HomeScreen::rightAction() {
}

void HomeScreen::drawBar(Adafruit_SH1107 &display, int x, int y, int w, int h, int value, int maxValue) {
    // --- Fill based on percentage ---
    int fillWidth = (value * (w - 2)) / maxValue;
    display.fillRect(x + 1, y + 1, fillWidth, h, SH110X_BLACK);
};
