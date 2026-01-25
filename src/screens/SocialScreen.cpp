#include "SocialScreen.h"
#include <pgmspace.h>
#include <iostream>
#include <chrono>
#include <thread>

void SocialScreen::draw() {
    display.clearDisplay();
    display.drawBitmap(0, 0, assetProvider.getIdleBitmap(ScreenType::Social, currentFrame,SkinType::NORMAL), 128, 128, 1);
    display.display();
}

void SocialScreen::upAction() {
}

boolean SocialScreen::downAction() {
    return true;
}

void SocialScreen::leftAction() {
}

void SocialScreen::rightAction() {
}

void SocialScreen::updateFrame() {
    draw();
}
