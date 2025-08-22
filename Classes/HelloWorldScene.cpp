#include "HelloWorldScene.h"
#include "SimpleAudioEngine.h"
#include "configs/loaders/LevelConfigLoader.h"
#include "configs/models/CardResConfig.h"
#include "views/CardView.h"
#include "models/GameModel.h"
#include "views/GameView.h"
#include "services/GameModelFromLevelGenerator.h"

USING_NS_CC;

Scene* HelloWorld::createScene()
{
    return HelloWorld::create();
}

// 资源加载错误提示
static void problemLoading(const char* filename)
{
    printf("Error while loading: %s\n", filename);
    printf("Depending on how you compiled you might have to add 'Resources/' in front of filenames in HelloWorldScene.cpp\n");
}

// 初始化场景
bool HelloWorld::init()
{
    // 调用父类初始化
    if (!Scene::init())
    {
        return false;
    }

    // 获取屏幕尺寸和原点坐标
    auto visibleSize = Director::getInstance()->getVisibleSize();
    Vec2 origin = Director::getInstance()->getVisibleOrigin();

    // 场景布局与游戏初始化
    // 桌面区棕色背景
    float topHeight = visibleSize.height * 1500.0f / 2080.0f; // 高度占屏幕2/3
    Color4B topColor(156, 107, 48, 255); // 棕色
    auto topLayer = LayerColor::create(topColor, visibleSize.width, topHeight);
    // 位置：底部对齐下半区顶部
    topLayer->setPosition(Vec2(0, visibleSize.height - topHeight));
    addChild(topLayer, 0); // z轴层级0（底层）

    // 手牌区紫色背景
    float bottomHeight = visibleSize.height - topHeight; // 高度占屏幕1/3
    Color4B bottomColor(128, 0, 128, 255); // 紫色
    auto bottomLayer = LayerColor::create(bottomColor, visibleSize.width, bottomHeight);
    bottomLayer->setPosition(Vec2(0, 0)); // 左下角对齐
    addChild(bottomLayer, 0);

    // 生成游戏模型和视图
    auto gameModel = GameModelFromLevelGenerator::generateGameModel("level_1.json");
    GameModelFromLevelGenerator::generateGameView(gameModel, this);

    return true;
}