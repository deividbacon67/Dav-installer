#include "DavPopup.hpp"

using namespace geode::prelude;

struct DavModEntry {
    std::string name;
    std::string description;
};

// Datos de prueba. En la fase 3 se reemplazan por el JSON de tu servidor.
static std::vector<DavModEntry> const FAKE_MODS = {
    {"Mod de ejemplo 1", "Descripción corta"},
    {"Mod de ejemplo 2", "Otra descripción"},
    {"Mod de ejemplo 3", "Más cosas geniales"},
    {"Mod de ejemplo 4", "Y otro más"},
};

bool DavPopup::init() {
    if (!Popup::init(380.f, 220.f)) return false;

    this->setTitle("Dav Installer");

    constexpr float listW = 340.f;
    constexpr float listH = 170.f;
    constexpr float rowH = 42.f;

    auto scroll = ScrollLayer::create({listW, listH});
    scroll->ignoreAnchorPointForPosition(false);
    scroll->setAnchorPoint({0.5f, 0.5f});
    m_mainLayer->addChildAtPosition(scroll, Anchor::Center, {0.f, -10.f});

    scroll->m_contentLayer->setLayout(
        ColumnLayout::create()
            ->setAxisReverse(true)
            ->setAxisAlignment(AxisAlignment::End)
            ->setAutoGrowAxis(listH)
            ->setGap(4.f)
    );

    for (auto const& mod : FAKE_MODS) {
        auto row = CCLayerColor::create({0, 0, 0, 90}, listW, rowH);

        auto name = CCLabelBMFont::create(mod.name.c_str(), "bigFont.fnt");
        name->setScale(0.45f);
        name->setAnchorPoint({0.f, 0.5f});
        name->setPosition({10.f, rowH - 13.f});
        row->addChild(name);

        auto desc = CCLabelBMFont::create(mod.description.c_str(), "chatFont.fnt");
        desc->setScale(0.6f);
        desc->setAnchorPoint({0.f, 0.5f});
        desc->setPosition({10.f, 12.f});
        row->addChild(desc);

        auto menu = CCMenu::create();
        menu->setPosition({0.f, 0.f});
        auto btn = CCMenuItemSpriteExtra::create(
            ButtonSprite::create("Get", "goldFont.fnt", "GJ_button_01.png", 0.7f),
            this, menu_selector(DavPopup::onGet)
        );
        btn->setPosition({listW - 35.f, rowH / 2});
        menu->addChild(btn);
        row->addChild(menu);

        scroll->m_contentLayer->addChild(row);
    }
    scroll->m_contentLayer->updateLayout();

    return true;
}

DavPopup* DavPopup::create() {
    auto ret = new DavPopup();
    if (ret->init()) {
        ret->autorelease();
        return ret;
    }
    delete ret;
    return nullptr;
}

void DavPopup::onGet(CCObject*) {
    // Fase 3: aquí se descargará el .geode desde tu servidor.
    FLAlertLayer::create("Dav Installer", "Descarga aún no implementada.", "OK")->show();
}
