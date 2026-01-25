#include "Screen.h"
#include "ReadScreen.h"
#include "../utils/StatsHandler.h"
#include <pgmspace.h>
#include "../assets/read_bitmaps.h"

void ReadScreen::draw() {
    display.clearDisplay();
    display.drawBitmap(0, 0, assetProvider.getIdleBitmap(ScreenType::Read, currentFrame), 128, 128, 1);
    display.display();
}

void ReadScreen::upAction() {
    stats.addExperiencePoints(4 + 2 * currentFrame);
    stats.addIntelligence(4 + 2 * currentFrame);
    currentFrame = 0;
    draw();
}

boolean ReadScreen::downAction() {
    return true;
}

void ReadScreen::leftAction() {
    if (currentFrame > 0) {
        currentFrame--;
    }
    draw();
}

void ReadScreen::rightAction() {
    if (currentFrame < assetProvider.getBitmapSize(ScreenType::Read) - 1) {
        currentFrame++;
    }
    draw();
}
