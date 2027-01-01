// 我方三个单位的类声明
#ifndef ROBOT_H_
#define ROBOT_H_

#include "unit.h"

namespace abyss {

// 在这里声明你的三个我方单位类
class kaerwen：public Unit{
pubilc:
    kaerwen(std::string id, std::string name, int hp, int atk)
      : Unit(std::move(id), std::move(name), hp, atk) {}
    bool IsHero() const override;
    int Power() const override;
    Void OnTurn(BattleContext& ctx) override;
    int TakeDamage(int damage) override;
    }
    
class bulaien：public Unit{
public:
    bulaien(std::string id, std::string name, int hp, int atk)
      : Unit(std::move(id), std::move(name), hp, atk) {}
    bool IsHero() const override;
    int Power() const override;
    Void OnTurn(BattleContext& ctx) override;
    int TakeDamage(int damage) override;
    }
    
class ailin：public Unit{
public:
    ailin(std::string id, std::string name, int hp, int atk)
      : Unit(std::move(id), std::move(name), hp, atk) {}
    bool IsHero() const override;
    int Power() const override;
    Void OnTurn(BattleContext& ctx) override;
    int TakeDamage(int damage) override;
    }
    
}  // namespace abyss

#endif  // ROBOT_H_
