// 军队管理类：所有单位的增删查改
#ifndef ARMY_MANAGER_H_
#define ARMY_MANAGER_H_

#include <memory>
#include <string>
#include <vector>

#include "unit.h"

namespace abyss {

// 在这里声明你的管理类
class manager:public BattleContext{
public:
void SpawnEnemy(const std::string& id, const std::string& name,
                  int hp, int atk) override;
void SpawnEnemyUnit(std::shared_ptr<Unit> unit) override;
std::vector<Unit*> AliveOf(bool hero_side) override;
void Petrify(const std::string& unit_id, int turns) override;

void add(std::shared_ptr<Unit> unit);

bool xingcunzhe(bool hero_side){return !AliveOf(hero_side).empty();}

private:
std::vector<std::shared_ptr<Unit>> everyone;//既然是作业，想必所有变量都可以令成public吧（doge)
}; } // namespace abyss

#endif  // ARMY_MANAGER_H_
