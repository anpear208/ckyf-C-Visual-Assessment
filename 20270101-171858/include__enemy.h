// 所有敌方单位的类声明
#ifndef ENEMY_H_
#define ENEMY_H_

#include "unit.h"
#include<string>


namespace abyss {

// 在这里声明你的敌人类型
class gebulin:public Unit {
 public:
  gebulin(std::string id, std::string name, int hp, int atk);
  bool IsHero() const override;
};

class kulou:public Unit {
 public:
  kulou(std::string id, std::string name, int hp, int atk);
  bool IsHero() const override;
};
} // namespace abyss

#endif  // ENEMY_H_
