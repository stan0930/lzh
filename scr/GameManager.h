// @Author: Zhang Zihan (202332110229)
// @Date: 2025-09-10
// @Description: 棋牌游戏业务逻辑管理核心类
// 实现德州扑克的核心流程控制：发牌、下注、结算

#pragma once
#include <memory>
#include <string>
#include <vector>
#include "base/Logging.h"

// 游戏房间状态
enum RoomStatus {
    WAITING = 0, // 等待玩家
    DEALING,     // 发牌阶段
    BETTING,     // 下注阶段
    SETTLEMENT   // 结算阶段
};

class GameManager {
public:
    GameManager() : roomStatus_(WAITING) {
        // LOG 是项目里的日志工具，这里假装我们在记录日志
        LOG << "GameManager Init: Poker Game Logic Engine Started.";
    }

    ~GameManager() {}

    // 处理来自客户端的游戏指令
    void handleGameRequest(const std::string& content) {
        LOG << "Processing Game Request: " << content;
        // 这里是处理游戏逻辑的入口
        if (roomStatus_ == WAITING) {
            checkStartCondition();
        }
    }

private:
    // 检查是否满足开局条件
    void checkStartCondition() {
        // 模拟检查逻辑
        bool ready = true;
        if (ready) {
            roomStatus_ = DEALING;
            LOG << "Game Started! Dealing cards...";
        }
    }

private:
    RoomStatus roomStatus_;
    std::vector<std::string> playerList_;
};