// 三关的敌人配置
//
// 每一关的敌人名单与数值见左侧任务简报的「关卡设计表」。
// 你要自己设计一种数据结构，把三关的配置表达出来。
#include "stages.h"
#include <memory>
#include <string>
#include <vector>
#include "enemy.h"
#include "robot.h"

namespace abyss {

// 在这里定义三关的配置
void AddHeroes(ArmyManager& army) {
  army.Add(std::make_shared<Warrior>());
  army.Add(std::make_shared<Shield>());
  army.Add(std::make_shared<Cleric>());
}

static void Outpost(ArmyManager& army) {
  for (int i = 1; i <= 2; ++i)
    army.SpawnEnemy("gob" + std::to_string(i), "哥布林", 55, 16);
  for (int i = 1; i <= 3; ++i)
    army.SpawnEnemy("a" + std::to_string(i), "骷髅弓箭手", 40, 12);
}

static void Summoning(ArmyManager& army) {
  army.SpawnEnemyUnit(std::make_shared<Mage>());
  army.SpawnEnemyUnit(std::make_shared<Guard>("sg1"));
  army.SpawnEnemyUnit(std::make_shared<Guard>("sg2"));
}

static void DragonLair(ArmyManager& army) {
    army.SpawnEnemyUnit(std::make_shared<Dragon>());
    
    }
std::vector<Stage> Stages() {
  return {
      {1, "腐化前哨", Outpost},
      {2, "深渊召唤", Summoning},
      {3,"深渊巨龙", DragonLair},
  };
}}  // namespace abyss