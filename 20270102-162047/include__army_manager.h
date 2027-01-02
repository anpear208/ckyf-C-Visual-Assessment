// 军队管理类：所有单位的增删查改
#ifndef ARMY_MANAGER_H_
#define ARMY_MANAGER_H_

#include <memory>
#include <string>
#include <vector>

#include "unit.h"

namespace abyss {

// 在这里声明你的管理类
class ArmyManager : public BattleContext {
 public:
  void Add(std::shared_ptr<Unit> unit);
  Unit* Find(const std::string& id) const;
  std::vector<Unit*> AliveOf(bool hero_side) override;
  void SpawnEnemy(const std::string& id, const std::string& name, int hp, int atk) override;
  void SpawnEnemyUnit(std::shared_ptr<Unit> unit);
  void Petrify(const std::string& unit_id, int turns) override {
    (void)unit_id;
    (void)turns;
  }
 private:
  std::vector<std::shared_ptr<Unit>> units_;};

Unit* FindById(const std::vector<Unit*>& units, const std::string& id);

void Strike(const Unit& attacker, Unit& target);
}  // namespace abyss

#endif  // ARMY_MANAGER_H_
