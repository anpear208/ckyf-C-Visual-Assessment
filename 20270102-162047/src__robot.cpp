#include "robot.h"

#include "army_manager.h"
#include "report.h"

namespace abyss {

// 在这里实现三个我方单位
void Hero::Act(BattleContext& ctx) {
  std::vector<Unit*> enemies = ctx.AliveOf(false);
  if (enemies.empty()) return;
  Unit* target = enemies.front();
  Strike(*this, *target);
}

void Cleric::Act(BattleContext& ctx) {
  const std::vector<Unit*> allies = ctx.AliveOf(true);
  Unit* wounded = nullptr;
  int most_missing = 0;
  for (Unit* ally : allies) {              
    if (!ally->Alive()) continue;           
    const int missing = ally->MaxHp() - ally->Hp();
    if (missing > most_missing) {
      most_missing = missing;
      wounded = ally;
    }
  }
  if (wounded != nullptr) {
    wounded->Heal(15);  
}
} } // namespace abyss
