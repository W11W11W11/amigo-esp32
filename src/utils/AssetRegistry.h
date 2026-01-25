#pragma once

#include "enums/CharacterType.h"
#include "enums/ScreenType.h"
#include "enums/SkinType.h"

struct BitmapSet {
    const unsigned char* const* frames;
    int len;
};

struct AssetKey {
    CharacterType character;
    ScreenType screen;
    SkinType skin;
};

constexpr bool operator==(const AssetKey& a, const AssetKey& b) {
    return a.character == b.character &&
           a.screen    == b.screen &&
           a.skin      == b.skin;
}

struct AssetEntry {
    AssetKey key;
    BitmapSet set;
};

extern const AssetEntry g_assetRegistry[];
extern const int g_assetRegistryCount;

BitmapSet lookupAsset(CharacterType character, ScreenType screen, SkinType skin);