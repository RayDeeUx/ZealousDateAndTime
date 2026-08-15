#include "ZealousDateAndTimeLabel.hpp"
#include "Manager.hpp"
#include "Utils.hpp"

using namespace geode::prelude;

ZealousDateAndTimeLabel* ZealousDateAndTimeLabel::create(std::string content, std::string fontFile) {
	auto* ret = new ZealousDateAndTimeLabel();
	if (ret && ret->init(content, fontFile)) {
		ret->autorelease();
		return ret;
	}
	delete ret;
	return nullptr;
}

bool ZealousDateAndTimeLabel::init(std::string content, std::string fontFile) {
	if (!CCNode::init()) return false;
	this->setContentSize({0, 0});
	this->m_actualLabel = geode::Label::create(content, fontFile);
	this->addChild(this->m_actualLabel);
	this->setID("zealous-date-and-time-node-container"_spr);
	return true;
}

void ZealousDateAndTimeLabel::update(float dt) {
	geode::Label* zdatl = Utils::getZDATL();
	if (!zdatl || !zdatl->getParent()) return;
	if (!Utils::modEnabled()) return zdatl->getParent()->setVisible(false);
	Utils::handleZDATL();
}