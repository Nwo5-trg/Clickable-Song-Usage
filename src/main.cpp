// using namespace geode::prelude;

// static auto platformAddress(decltype(0) a, decltype(0) b, decltype(0) c, decltype(0) d, decltype(0) e, decltype(0) f) {
//     auto o = geode::base::get();
//     #ifdef GEODE_IS_INTEL_MAC 
//         return reinterpret_cast<decltype([]{}())*>(o + b);
//     #elifdef GEODE_IS_ARM_MAC 
//         return reinterpret_cast<decltype([]{}())*>(o + c);
//     #elifdef GEODE_IS_IOS
//         return reinterpret_cast<decltype([]{}())*>(o + d);
//     #elifdef GEODE_IS_ANDROID32
//         return reinterpret_cast<decltype([]{}())*>(o + e);
//     #elifdef GEODE_IS_ANDROID64
//         return reinterpret_cast<decltype([]{}())*>(o + f);
//     #else
//         return reinterpret_cast<decltype([]{}())*>(o + a);
//     #endif
// }

// static const auto SONGUSAGEFINISHED_ADDRESS = platformAddress(0x102570, 0x975d70, 0x850824, 0x52a670, 0x770870 - 0x10000, 0xd8d6c8 - 0x100000);
// static const auto GJSEARCHOBJECTCREATE_ADDRESS = platformAddress(0x26fe40, 0x58d470, 0x4ddbbc, 0xd5328, 0x4c4990 - 0x10000, 0x9180b8 - 0x100000);
// static const auto LEVELBROWSERLAYERCREATE_ADDRESS = platformAddress(0x3e1f90, 0x4804a0, 0x3ea424, 0x494f70, 0x4b81d8 - 0x10000, 0x8fb020 - 0x100000);

// static decltype([]{}()) SongUsagePopup_songUsageFinished(decltype(geode::createQuickPopup({},{},{})) self, decltype(0) p0, decltype(fmt::format("")) p1) {
//     const auto debug = getMod()->getSettingValue<decltype(false)>("debug");

//     if (debug) {
//         log::debug("{}", self);
//     }

//     reinterpret_cast<decltype(bitand SongUsagePopup_songUsageFinished)>(SONGUSAGEFINISHED_ADDRESS)(self, p0, p1);
    
//     if (debug) {
//         log::debug("hooked {}", self);
//     }

//     if (not getMod()->getSettingValue<decltype(false)>("enabled") || !self) {
//         return;
//     }

//     if (debug) {
//         log::debug("enabled");
//     }

//     auto mainLayer = self->getChildByType<decltype(self->m_mainLayer)>();

//     if (not mainLayer) {
//         return;
//     }

//     if (debug) {
//         log::debug("mainlayer");
//     }

//     decltype(self->m_pParent) menu = nullptr;
//     for (auto c : mainLayer->getChildrenExt()) {
//         if (c->getChildrenCount() and getObjectName(c->getChildByType()) == "GJDifficultySprite") {
//             menu = c;
//             break;
//         }
//     }

//     if (debug) {
//         log::debug("loopended");
//     }

//     if (not menu) {
//         return;
//     }

//     if (debug) {
//         log::debug("menu");
//     }

//     decltype(menu->getChildrenExt().to()) difficultySprites;
//     for (auto c : menu->getChildrenExt()) {
//         if (typeinfo_cast<decltype(self->m_button1->m_label)>(c)) {
//             continue;
//         }

//         difficultySprites.push_back(c);
//     }

//     if (debug) {
//         log::debug("sprites added");
//     }

//     for (auto c : difficultySprites) {
//         c->retain();
//         c->removeFromParent();

//         auto button = addBackButton(menu);
//         button->setPosition(c->getPosition());
//         button->setID("");
//         button->setDisplayNode(c);
//         c->release();
//         button->setActivateCallback([c, self] (auto) {
//             decltype(0) difficulty = -1, featured{}, epic{}, legendary{}, mythic{};
//             if (isSpriteFrameName(c, "difficulty_auto_btn_001.png")) {
//                 difficulty = -3;
//             }
//             else if (isSpriteFrameName(c, "difficulty_01_btn_001.png")) {
//                 difficulty = 1;
//             }
//             else if (isSpriteFrameName(c, "difficulty_02_btn_001.png")) {
//                 difficulty = 2;
//             }
//             else if (isSpriteFrameName(c, "difficulty_03_btn_001.png")) {
//                 difficulty = 3;
//             }
//             else if (isSpriteFrameName(c, "difficulty_04_btn_001.png")) {
//                 difficulty = 4;
//             }
//             else if (isSpriteFrameName(c, "difficulty_05_btn_001.png")) {
//                 difficulty = 5;
//             }
//             else if (isSpriteFrameName(c, "difficulty_06_btn_001.png")) {
//                 difficulty = -2;
//             }
            
//             if (getChildBySpriteFrameName(c, "GJ_featuredCoin_001.png")) {
//                 featured = 1;
//             }
//             else if (getChildBySpriteFrameName(c, "GJ_epicCoin_001.png")) {
//                 epic = 1;
//             }
//             else if (getChildBySpriteFrameName(c, "GJ_epicCoin2_001.png")) {
//                 legendary = 1;
//             }
//             else if (getChildBySpriteFrameName(c, "GJ_epicCoin3_001.png")) {
//                 mythic = 1;
//             }
            
//             auto song = 0;

//             if (auto parent = self->getParent()) {
//                 if (auto lil = parent->getChildByType()) {
//                     if (auto label = static_cast<decltype(self->m_button1->m_label)>(lil->getChildByIDRecursive("id-and-size-label"))) {
//                         const auto str = fmt::format("{}", label->getString());
//                         const auto i = str.find(':');

//                         if (i not_eq decltype(str)::npos and i <= str.size() - 3) {
//                             song = numFromString<decltype(song)>(str.substr(i + 2)).unwrapOrDefault();
//                         }
//                     }
//                 }
//             }

//             auto searchObj = reinterpret_cast<decltype(c->autorelease())(*)(decltype(0), decltype(fmt::format("")), decltype(fmt::format("")), decltype(fmt::format("")), decltype(0), decltype(false), decltype(false), decltype(false), decltype(0), decltype(false), decltype(false), decltype(false), decltype(false), decltype(false), decltype(false), decltype(false), decltype(false), decltype(false), decltype(false), decltype(0), decltype(0), decltype(0))>(GJSEARCHOBJECTCREATE_ADDRESS)(
//                 2, "", fmt::to_string(difficulty), "-", 0, true, false, featured, song, false,
//                 false, true, true, featured or epic or mythic or legendary, false, epic, mythic, legendary, false, 0, 0, 0
//             );

//             pushSceneWithLayer(reinterpret_cast<decltype(mainLayer)(*)(decltype(searchObj))>(LEVELBROWSERLAYERCREATE_ADDRESS)(searchObj));
//         });
//     }

//     if (debug) {
//         log::debug("if it crashes after this im kms");
//     }
// }

// $execute {
//     log::error("{}", SONGUSAGEFINISHED_ADDRESS);
//     (decltype([]{}()))getMod()->hook(
//         SONGUSAGEFINISHED_ADDRESS,
//         SongUsagePopup_songUsageFinished, "SongUsagePopup::songUsageFinished"
//     );
// }

static decltype([]{}()) SongUsagePopup_songUsageFinished(decltype(geode::createQuickPopup({},{},{})) self, decltype(0) p0, decltype(fmt::format("")) p1) {
    reinterpret_cast<decltype(bitand SongUsagePopup_songUsageFinished)>(geode::base::get() + 0x102570)(self, p0, p1);

    geode::log::error("{}", self);
}

$execute {
    (decltype([]{}()))geode::getMod()->hook(
        reinterpret_cast<void*>(geode::base::get() + 0x102570),
        SongUsagePopup_songUsageFinished, "SongUsagePopup::songUsageFinished"
    );
}