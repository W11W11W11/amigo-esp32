#include "AssetRegistry.h"

#include "assets/read_bitmaps.h"
#include "assets/fitness_bitmap.h"
#include "assets/food_bitmaps.h"
#include "assets/university_bitmaps.h"
#include "assets/stella.h"
#include "assets/mark.h"
#include "assets/stella_social.h"
#include "assets/mark_social.h"

// Add NEW characters/skins by adding NEW rows here.
const AssetEntry g_assetRegistry[] = {
    // Home (skins don't matter because skins should be selectable in Home)
    {{CharacterType::Stella, ScreenType::Home,  SkinType::NORMAL}, {epd_bitmap_allStella, epd_bitmap_allStella_LEN}},
    {{CharacterType::Mark,   ScreenType::Home,  SkinType::NORMAL}, {epd_bitmap_allMark,   epd_bitmap_allMark_LEN}},

    // Social
    {{CharacterType::Stella, ScreenType::Social, SkinType::NORMAL}, {epd_bitmap_socialStella,     epd_bitmap_socialStella_LEN}},
    {{CharacterType::Stella, ScreenType::Social, SkinType::JEDI},   {epd_bitmap_socialStellaJedi, epd_bitmap_socialStellaJedi_LEN}},

    {{CharacterType::Mark,   ScreenType::Social, SkinType::NORMAL}, {epd_bitmap_socialMark,       epd_bitmap_socialMark_LEN}},
    {{CharacterType::Mark,   ScreenType::Social, SkinType::JEDI},   {epd_bitmap_socialMarkJedi,   epd_bitmap_socialMarkJedi_LEN}},
    {{CharacterType::Mark,   ScreenType::Social, SkinType::GOT},    {epd_bitmap_socialMarkSnow,   epd_bitmap_socialMarkSnow_LEN}},
};

const int g_assetRegistryCount = std::size(g_assetRegistry);

static BitmapSet lookupNonCharacterScreen(const ScreenType screen) {
    switch (screen) {
        case ScreenType::Fitness:    return {epd_bitmap_allFitness,    epd_bitmap_allFitness_LEN};
        case ScreenType::Nutrition:  return {epd_bitmap_allFood,       epd_bitmap_allFood_LEN};
        case ScreenType::Read:       return {epd_bitmap_allRead,       epd_bitmap_allRead_LEN};
        case ScreenType::University: return {epd_bitmap_allUniversity, epd_bitmap_allUniversity_LEN};

        default: return {nullptr, 0};
    }
}

static BitmapSet findOrNull(const AssetKey& key) {
    for (int i = 0; i < g_assetRegistryCount; ++i) {
        if (g_assetRegistry[i].key == key) {
            return g_assetRegistry[i].set;
        }
    }
    return {nullptr, 0};
}

BitmapSet lookupAsset(const CharacterType character, const ScreenType screen, const SkinType skin) {

    if (const BitmapSet nonChar = lookupNonCharacterScreen(screen); nonChar.frames) {
        return nonChar;
    }

    // 1) Exact match
    if (const BitmapSet exact = findOrNull({character, screen, skin}); exact.frames) {
        return exact;
    }

    // 2) Same character+screen, but fall back to NORMAL skin
    if (const BitmapSet normal = findOrNull({character, screen, SkinType::NORMAL}); normal.frames) {
        return normal;
    }

    // 3) Fall back to default character (Mark) for that screen (NORMAL skin)
    if (const BitmapSet def = findOrNull({CharacterType::Mark, screen, SkinType::NORMAL}); def.frames) {
        return def;
    }

    // 4) Nothing found
    return {nullptr, 0};
}
