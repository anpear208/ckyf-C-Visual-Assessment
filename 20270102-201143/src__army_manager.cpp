#include "army_manager.h"

#include "enemy.h"
#include "report.h"
#include "robot.h"

namespace abyss {

// 在这里实现管理类

void ArmyManager::Add(std::shared_ptr<Unit> unit) {
  unit->Announce();
  units_.push_back(std::move(unit));
}

Unit* ArmyManager::Find(const std::string& id) const {
  for (const auto& unit : units_) {
    if (unit->Id() == id) return unit.get();
  }
  return nullptr;
}

std::vector<Unit*> ArmyManager::AliveOf(bool hero_side) {
  std::vector<Unit*> result;
  for (const auto& unit : units_) {
    if (unit->Alive() && unit->IsHero() == hero_side) result.push_back(unit.get());
  }
  return result;
}

void ArmyManager::SpawnEnemy(const std::string& id, const std::string& name,int hp, int atk) {
  SpawnEnemyUnit(std::make_shared<Enemy>(id, name, hp, atk));
}

void ArmyManager::SpawnEnemyUnit(std::shared_ptr<Unit> unit) {
  Add(std::move(unit));
}

Unit* FindById(const std::vector<Unit*>& units, const std::string& id) {
  for (Unit* unit : units) {
    if (unit->Id() == id) return unit;
  }
  return nullptr;
}

void Strike(const Unit& attacker, Unit& target) {
  if (!attacker.Alive() || !target.Alive()) return;
  const int actual = target.TakeDamage(attacker.Power());
  Attack(attacker.Id(), target.Id(), actual);
  if (!target.Alive()) Die(target.Id());
}

}  // namespace abyss

