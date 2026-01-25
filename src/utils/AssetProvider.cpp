#include "AssetProvider.h"
#include "AssetRegistry.h"

AssetProvider::AssetProvider(const CharacterType characterType) :
characterType(characterType){}

const unsigned char* AssetProvider::getIdleBitmap(const ScreenType screenType, int currentFrame, const SkinType skinType) const {
    const auto [frames, len] = lookupAsset(characterType, screenType, skinType);

    if (len <= 0) return nullptr;

    if (currentFrame < 0) currentFrame = 0;
    if (currentFrame >= len) currentFrame = len - 1;

    return frames[currentFrame];
}

int AssetProvider::getBitmapSize(const ScreenType screenType, const SkinType skin) const {
    return lookupAsset(characterType, screenType, skin).len;
}