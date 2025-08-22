// CardModel.h
#ifndef CARD_MODEL_H_
#define CARD_MODEL_H_

#include "cocos2d.h"
USING_NS_CC;
enum class CardZone {
    Playfield,  // 主牌区
    Stack,      // 备用牌堆
    Hand,
    Unknown     // 避免非法状态
};

enum class CardSuitType {
    CST_NONE = -1,
    CST_CLUBS,      // 梅花
    CST_DIAMONDS,   // 方块
    CST_HEARTS,     // 红桃
    CST_SPADES,     // 黑桃
    CST_NUM_CARD_SUIT_TYPES
};


enum class CardFaceType {
    CFT_NONE = -1,
    CFT_ACE,
    CFT_TWO,
    CFT_THREE,
    CFT_FOUR,
    CFT_FIVE,
    CFT_SIX,
    CFT_SEVEN,
    CFT_EIGHT,
    CFT_NINE,
    CFT_TEN,
    CFT_JACK,
    CFT_QUEEN,
    CFT_KING,
    CFT_NUM_CARD_FACE_TYPES
};

class CardModel {
public:
    CardModel(CardFaceType face, CardSuitType suit, const cocos2d::Vec2& position):   
        _face(face)
        , _suit(suit)
        , _position(position) {}

    CardModel(CardFaceType face, CardSuitType suit, const cocos2d::Vec2& position, int id, CardZone zone): 
        _face(face)
        , _suit(suit)
        , _position(position)
        , _id(id)
        , _zone(zone){}

    // 获取卡牌点数，提供给处理器判断操作合法性时使用
    CardFaceType getFace() const { return _face; }

    //获取卡牌花色，以设置卡牌点数视图颜色
    CardSuitType getSuit() const { return _suit; }

    const cocos2d::Vec2& getPosition() const { return _position; }
    const CardZone getZone() const { return _zone; }
	// 设置卡牌区域以及坐标，提供给控制器使用
    void setZone(CardZone zone) { _zone = zone; }
    void setPosition(Vec2 position) { _position = position; }

    int _id; // 唯一标识符

private:
    CardFaceType _face{ CardFaceType::CFT_ACE }; // 卡牌点数
	CardSuitType _suit{ CardSuitType::CST_SPADES }; // 卡牌花色

	CardZone _zone; // 卡牌所在区域
	cocos2d::Vec2 _position{ cocos2d::Vec2::ZERO }; // 卡牌坐标
};

#endif // CARD_MODEL_H_