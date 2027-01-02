// 我方三个单位的类声明
#ifndef ROBOT_H_
#define ROBOT_H_

#include "unit.h"

namespace abyss {

// 在这里声明你的三个我方单位类
//优化版本

class Hero : public Unit {
 public:
  Hero(std::string id, std::string name, int hp, int atk, int armor)
      : Unit(std::move(id), std::move(name), hp, atk), armor_(armor) {}
  bool IsHero() const override final { return true; }
 
  int TakeDamage(int damage) override final {
    int reduced = damage - armor_;
    if (reduced < 1) reduced = 1;
    return Unit::TakeDamage(reduced);
  }
  
  void OnTurn(BattleContext& ctx) override final { Act(ctx); }
 protected:
  virtual void Act(BattleContext& ctx);
 private:
  int armor_;
};

class Warrior : public Hero {
 public:
  Warrior() : Hero("warrior", "卡尔文", 150, 24, 2) {}
};

class Shield final : public Hero {
 public:
  Shield() : Hero("shield", "布莱恩", 180, 11, 4) {}
};

class Cleric : public Hero {
 public:
  Cleric() : Hero("cleric", "艾琳", 130, 4, 0) {}
 private:
  void Act(BattleContext& ctx) override;
};
}  // namespace abyss

#endif  // ROBOT_H_
