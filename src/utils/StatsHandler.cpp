#include "StatsHandler.h"

void StatsHandler::begin()
{
    storage.begin();
}

void StatsHandler::addExperiencePoints(int points)
{
    updateStat("exP", points, 0, INT_MAX);
}
void StatsHandler::decreaseExperiencePoints(int points)
{
    updateStat("exP", -points, 0, INT_MAX);
}

void StatsHandler::addHealth(int points)
{
    updateStat("health", points, 0, 100);
}
void StatsHandler::decreaseHealth(int points)
{
    updateStat("health", -points, 0, 100);
}

void StatsHandler::addSocial(int points)
{
    updateStat("social", points, 0, 100);
}
void StatsHandler::decreaseSocial(int points)
{
    updateStat("social", -points, 0, 100);
}

void StatsHandler::addIntelligence(int points)
{
    updateStat("intelligence", points, 0, 100);
}
void StatsHandler::decreaseIntelligence(int points)
{
    updateStat("intelligence", -points, 0, 100);
}

int StatsHandler::getExperience()
{
    return storage.load("exP");
}
int StatsHandler::getSocial()
{
    return storage.load("social");
}
int StatsHandler::getHealth()
{
    return storage.load("health");
}
int StatsHandler::getIntelligence()
{
    return storage.load("intelligence");
}

void StatsHandler::updateStat(const String &key, const int delta, const int minVal, const int maxVal)
{
    int value = storage.load(key);
    value = value + delta;
    if (value < minVal)
        value = minVal;
    if (value > maxVal)
        value = maxVal;
    storage.save(key, value);
}

int StatsHandler::getLevel(){
    const int experiencePoints = storage.load("exP");
    int level = 0; 
    for(int i = 0; i < levelSteps.size() && experiencePoints >= levelSteps[i]; i++){
        level++; 
    }
    return level;
}

int StatsHandler::getLevelSteps(const int level){
    return levelSteps[level];
}