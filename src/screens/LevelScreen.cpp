#include "./LevelScreen.h"
#include <pgmspace.h>

void LevelScreen::draw() {
    display.clearDisplay();

    const int experience = stats.getExperience();
    const int social = stats.getSocial();
    const int health = stats.getHealth();
    const int intelligence = stats.getIntelligence();
    const int level = stats.getLevel();

    display.fillScreen(SH110X_WHITE);

    // Draw bars
    drawBar(display, 10, 20, 100, 10, experience, StatsHandler::getLevelSteps(level), "Level");
    drawBar(display, 10, 45, 100, 10, social, 100, "Social");
    drawBar(display, 10, 70, 100, 10, health, 100, "Health");
    drawBar(display, 10, 95, 100, 10, intelligence, 100, "Intelli.");

    display.display();
}

void LevelScreen::upAction() {
}

boolean LevelScreen::downAction() {
    return true;
}

void LevelScreen::leftAction() {
}

void LevelScreen::rightAction() {
}

void LevelScreen::drawBar(Adafruit_SH1107 &display,
                          int x, int y, int w, int h,
                          int value, int maxValue, const char *label) {
    // --- Draw label on left ---
    display.setTextSize(1);
    display.setTextColor(SH110X_BLACK); // black text
    display.setCursor(x, y - 10);
    display.print(label);

    // --- Draw value text (right-aligned above bar) ---
    char buf[16];
    snprintf(buf, sizeof(buf), "%d/%d", value, maxValue);

    int16_t x1, y1;
    uint16_t tw, th;
    display.getTextBounds(buf, 0, 0, &x1, &y1, &tw, &th);
    display.setCursor(x + w - tw, y - 10); // right-aligned with bar
    display.print(buf);

    // --- Draw border ---
    display.drawRect(x, y, w, h, SH110X_BLACK);

    // --- Fill based on percentage ---
    int fillWidth = (value * (w - 2)) / maxValue;
    display.fillRect(x + 1, y + 1, fillWidth, h - 2, SH110X_BLACK);
}
