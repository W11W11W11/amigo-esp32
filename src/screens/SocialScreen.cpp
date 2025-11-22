#include "SocialScreen.h"
#include <pgmspace.h>
#include <iostream>
#include <chrono>
#include <thread>

void SocialScreen::draw() {
    display.clearDisplay();
    display.drawBitmap(0, 0, epd_bitmap_allSocial[currentFrame], 128, 128, 1);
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
