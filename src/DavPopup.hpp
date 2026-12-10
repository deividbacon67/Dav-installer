#pragma once
#include <Geode/Geode.hpp>

class DavPopup : public geode::Popup {
protected:
    bool init();
    void onGet(cocos2d::CCObject* sender);

public:
    static DavPopup* create();
};
