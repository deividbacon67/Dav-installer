#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>
#include "DavPopup.hpp"

using namespace geode::prelude;

class $modify(DavMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;

        // Botón circular, igual que los demás del menú inferior.
        auto label = CCLabelBMFont::create("Dav", "bigFont.fnt");
        label->setScale(0.75f);
        auto spr = CircleButtonSprite::create(
            label, CircleBaseColor::Green, CircleBaseSize::Medium
        );
        auto btn = CCMenuItemSpriteExtra::create(
            spr, this, menu_selector(DavMenuLayer::onDav)
        );
        btn->setID("dav-installer-button"_spr);

        // addChild lo pone al final, a la derecha del resto de botones.
        if (auto menu = this->getChildByID("bottom-menu")) {
            menu->addChild(btn);
            menu->updateLayout();
        }
        return true;
    }

    void onDav(CCObject*) {
        DavPopup::create()->show();
    }
};
