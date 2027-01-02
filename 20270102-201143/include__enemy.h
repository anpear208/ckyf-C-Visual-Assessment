// 所有敌方单位的类声明
#ifndef ENEMY_H_
#define ENEMY_H_

#pragma once
#include "unit.h"

namespace abyss {

// 在这里声明你的敌人类型
class Enemy : public Unit {
 public:
  using Unit::Unit;
  bool IsHero() const override final { return false; }
  void OnTurn(BattleContext& ctx) override;
  int TakeDamage(int damage) override;
  virtual int Resistance() const { return 0; }
};

class Guard final : public Enemy {
 public:
  explicit Guard(const std::string& id) : Enemy(id, "骨甲卫士", 75, 18) {}
  int Resistance() const override { return 30; }
};

class Mage : public Enemy {
 public:
  Mage() : Enemy("mage", "深渊法师", 130, 15) {}
  void EndRound(BattleContext& ctx, int round);
 private:
  int summoned_ = 0;  
};

class Dragon:public Enemy{
public:
  Dragon():Enemy("dragon","深渊巨龙",360,32){}
  int Power() const override;
  void OnTurn(BattleContext& ctx) override;
  int Resistance() const override; 
private:
  int turn_=0;
  int form_=0;
};
}  // namespace abyss

#endif  // ENEMY_H_
