#include "NutritionScreen.h"
#include <pgmspace.h>
#include "../assets/food_bitmaps.h"

void NutritionScreen::draw() {
    display.clearDisplay();
    display.drawBitmap(0, 0, assetProvider.getIdleBitmap(ScreenType::Nutrition, currentFrame), 128, 128, 1);
    display.display();
}

void NutritionScreen::upAction() {
    if (frameState == 0) {
        frameState = 3;
        currentFrame = 5;
    }
}

void NutritionScreen::resetScreen() {
    currentFrame = 0;
    frameState = 0;
    draw();
}

boolean NutritionScreen::downAction() {
    if (frameState == 0) {
        currentFrame++;
        frameState = 1;
        draw();
    } else if (frameState == 1) {
        if (currentFrame == 1) {
            stats.addHealth(4);
        } else if (currentFrame == 2) {
            stats.decreaseHealth(3);
        }
        currentFrame = 3;
        frameState = 2;
        draw();
    } else if (frameState == 2) {
        if (currentFrame == 3) {
            stats.addSocial(3);
        } else {
            stats.addExperiencePoints(3);
        }
        resetScreen();
        return true;
    } else if (frameState == 3) {
        if (currentFrame == 5) {
            stats.addExperiencePoints(3);
            stats.addSocial(3);
            stats.decreaseHealth(1);
        } else if (currentFrame == 6) {
            stats.addExperiencePoints(5);
            stats.addSocial(5);
            stats.decreaseHealth(-4);
        } else if (currentFrame == 7) {
            stats.addExperiencePoints(7);
            stats.addSocial(4);
            stats.decreaseHealth(10);
            stats.decreaseIntelligence(1);
        }

        resetScreen();
        return true;
    }
    return false;
}

void NutritionScreen::leftAction() {
    if (frameState == 1) {
        if (currentFrame < 2) {
            currentFrame++;
        } else {
            currentFrame--;
        }
    } else if (frameState == 2) {
        if (currentFrame == 3) {
            currentFrame++;
        } else {
            currentFrame--;
        }
    } else if (frameState == 3) {
        if (currentFrame == 5) {
            currentFrame = 7;
        } else if (currentFrame == 6) {
            currentFrame--;
        } else {
            currentFrame--;
        }
    }
    draw();
}

void NutritionScreen::rightAction() {
    if (frameState == 1) {
        if (currentFrame < 2) {
            currentFrame++;
        } else {
            currentFrame--;
        }
    } else if (frameState == 2) {
        if (currentFrame == 3) {
            currentFrame++;
        } else {
            currentFrame--;
        }
    } else if (frameState == 3) {
        if (currentFrame == 5) {
            currentFrame++;
        } else if (currentFrame == 6) {
            currentFrame++;
        } else {
            currentFrame = 5;
        }
    }
    draw();
}
