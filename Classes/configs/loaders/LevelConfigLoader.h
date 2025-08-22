#pragma once
#ifndef CONFIGS_LOADERS_LEVELCONFIGLOADER_H
#define CONFIGS_LOADERS_LEVELCONFIGLOADER_H

#include "configs/models/LevelConfig.h"
#include "cocos2d.h"
#include <memory>
#include <fstream>
#include "json/rapidjson.h"
#include "json/document.h"
#include "json/writer.h"
#include "json/stringbuffer.h"
#include "json/prettywriter.h"
#include "json/filereadstream.h"
#include "models/CardModel.h"
using namespace rapidjson;


    class LevelConfigLoader final {
    public:
        // 加载指定关卡的配置数据
        static LevelConfig* loadLevelConfig(std::string fileName);
    private:
        static int currentId;
        // 私有构造函数，禁止实例化（静态类设计）
        LevelConfigLoader() = default;
        // 禁止拷贝构造函数
        LevelConfigLoader(const LevelConfigLoader&) = delete;
        // 禁止赋值运算符
        LevelConfigLoader& operator=(const LevelConfigLoader&) = delete;
        // 解析卡片模型
        static bool parseCardModel(const rapidjson::Value& cardNode, std::vector<CardModel>& target, CardZone zone);
};

#endif // CONFIGS_LOADERS_LEVELCONFIGLOADER_H