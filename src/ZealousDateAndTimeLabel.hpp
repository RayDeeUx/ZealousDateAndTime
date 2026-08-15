#pragma once

class ZealousDateAndTimeLabel : public cocos2d::CCNode {
public:
	geode::Label* m_actualLabel;
	bool init(std::string, std::string);
	static ZealousDateAndTimeLabel* create(std::string, std::string);
	void update(float dt) override;
	void updateWrapper(float dt) {
		ZealousDateAndTimeLabel::update(dt);
	}
};