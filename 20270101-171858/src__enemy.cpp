#include "enemy.h"
#include<string>

namespace abyss {

// 在这里实现所有敌人类型
gebulin::gebulin(std::string id, std::string name, int hp, int atk)
    : Unit(std::move(id), std::move(name), hp, atk) {}
bool gebulin::IsHero() const { return false; }

kulou::kulou(std::string id, std::string name, int hp, int atk)
    : Unit(std::move(id), std::move(name), hp, atk) {}
bool kulou::IsHero() const { return false; }
}  // namespace abyss
