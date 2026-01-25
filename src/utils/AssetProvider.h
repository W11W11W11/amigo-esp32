
#ifndef AMIGO_ESP32_ASSETPROVIDER_H
#define AMIGO_ESP32_ASSETPROVIDER_H
#include "enums/CharacterType.h"
#include "enums/ScreenType.h"
#include "enums/SkinType.h"

class AssetProvider {
public:
    explicit AssetProvider(CharacterType characterType);
    const unsigned char *getIdleBitmap(ScreenType screenType,int currentFrame, SkinType type = SkinType::NORMAL) const;
    int getBitmapSize(ScreenType screenType, SkinType skin = SkinType::NORMAL) const;
private:
    CharacterType characterType;
};

#endif //AMIGO_ESP32_ASSETPROVIDER_H