#include "FitnessScreen.h"
#include <pgmspace.h>

void FitnessScreen::draw() {
    display.clearDisplay();
    display.drawBitmap(0, 0, assetProvider.getIdleBitmap(ScreenType::Fitness, currentFrame), 128, 128, 1);
    display.display();
}

void FitnessScreen::upAction() {
    stats.addExperiencePoints(7 + 1 * currentFrame);
    stats.addHealth(7 + 1 * currentFrame);
    currentFrame = 0;
    draw();
}

boolean FitnessScreen::downAction() {
    return true;
}

void FitnessScreen::leftAction() {
    if (currentFrame > 0) {
        currentFrame--;
    }
    draw();
}

void FitnessScreen::rightAction() {
    if (currentFrame < assetProvider.getBitmapSize(ScreenType::Fitness) - 1) {
        currentFrame++;
    }
    draw();
}
