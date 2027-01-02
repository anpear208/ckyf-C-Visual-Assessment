#include "battle.h"
#include <iostream>
#include "enemy.h"
#include "report.h"
#include "stages.h"

namespace abyss {

// 在这里实现三关的主循环
Result PlayStage(const Stage& stage) {
    StageMark(stage.number, stage.name);
    ArmyManager army;
    AddHeroes(army);
    stage.add_enemies(army);
    auto* mage = dynamic_cast<Mage*>(army.Find("mage"));
    for (int round = 1; round <= 300; ++round) {
        Msg("第" + std::to_string(round) + "回合");
        const auto enemy_turns = army.AliveOf(false);
        for (Unit* hero : army.AliveOf(true)) {
            hero->OnTurn(army);
        }
        if (army.AliveOf(false).empty()) {
            return Result::Won;
        }
        for (Unit* enemy : enemy_turns) {
            if (!enemy->Alive()) { continue; }  
            enemy->OnTurn(army);
            if (army.AliveOf(true).empty()) {
                return Result::Lost;
            }
        }
       
        if (mage) {
            mage->EndRound(army, round);
        }
    }
    Msg("超出回合上限");
    return Result::Lost;
}
void RunAllStages() {
    const auto stages = Stages();
    for (const auto& stage : stages) {
        
        if (stage.number > 2) { break; }
        if (PlayStage(stage) != Result::Won) {
            std::cout << "LOSE\n";
            return;
        }
    }}
}  // namespace abyss
