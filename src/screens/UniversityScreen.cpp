#include "UniversityScreen.h"
#include <pgmspace.h>

void UniversityScreen::draw() {
    display.clearDisplay();
    display.drawBitmap(0, 0, assetProvider.getIdleBitmap(ScreenType::University, currentFrame), 128, 128, 1);
    display.display();
}

void UniversityScreen::upAction() {
    stats.addExperiencePoints(4 + 1 * currentFrame);
    stats.addIntelligence(4 + 1 * currentFrame);
    currentFrame = 0;
    draw();
}

boolean UniversityScreen::downAction() {
    return true;
}

void UniversityScreen::leftAction() {
    if (currentFrame > 0) {
        currentFrame--;
    }
    draw();
}

void UniversityScreen::rightAction() {
    if (currentFrame < assetProvider.getBitmapSize(ScreenType::University) - 1) {
        currentFrame++;
    }
    draw();
}
