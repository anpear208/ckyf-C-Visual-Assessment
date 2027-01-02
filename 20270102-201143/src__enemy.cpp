#include "enemy.h"
#include "army_manager.h"
#include "report.h"

#include <algorithm>
#include <string>
#include <vector>

namespace abyss {

// 在这里实现所有敌人类型
int Enemy::TakeDamage(int damage){
  int damaged_=damage*(100-Resistance()) / 100;//还+50，直接向上取整了。
  if(damaged_<1){damaged_=1;}
  return Unit::TakeDamage(damaged_);
}

void Enemy::OnTurn(BattleContext& ctx) {
  const auto heroes = ctx.AliveOf(true);
  if (heroes.empty()) return;
  Unit* target = FindById(heroes, "shield");
  if (!target) {
    target = *std::min_element(heroes.begin(), heroes.end(),
        [](Unit* a, Unit* b) { return a->Hp() < b->Hp(); });//每天从AI学会一个小技巧（doge)
  }
  Strike(*this, *target);}
  
void Mage::EndRound(BattleContext& ctx, int round) {
  if (!Alive()) return;
  const auto heroes = ctx.AliveOf(true);
  if (heroes.empty()) return;

  
  //现学现用居然用错了吗qwq
  /*Unit* weakest=*std::min_element(enemies.begin(),enemies.end(),[](Unit*a,Unit*b){return (*a).Hp()>(*b).Hp;});}
  if((*weakest).Hp()<(*weakest).MaxHp()){(*weakest).Heal(14);}*/
  
  Unit* lowest = nullptr;
  for (Unit* hero :heroes) {//险恶的大肥鱼居然让我的深渊法师去治疗英雄，等等，它好像是对的
    if (!hero->Alive() ||hero->Hp() >=hero->MaxHp()) continue;
    if (lowest == nullptr ||hero->Hp() < lowest->Hp()) {
      lowest =hero;
    }
  }
  if (lowest != nullptr) {
    lowest->Heal(14);
  }
  
  if(round%3==0&&ctx.AliveOf(false).size()<5){
      summoned_++;
      ctx.SpawnEnemy("skel"+std::to_string(summoned_),"zhaohuankulou",35,11);
  }
}

int Dragon::Power() const {
  const int base = Unit::Power(); 
  if (form_ == 0) return base * 7 / 10;
  if (form_ == 1) return base * 15 / 10;
  return base;                      
    }
int Dragon::Resistance() const {
  if (form_ == 0) return 50;
  if (form_ == 1) return 0;
  return 10;                      
}
void Dragon::OnTurn(BattleContext& ctx) {
  ++turn_;

  if (turn_ % 4 == 0) {
    form_ = (form_ + 1) % 3; 
    static const char* formName[3] = {"冰霜", "烈焰", "岩石"};
    Msg(std::string("巨龙切换为") + formName[form_] + "形态。");
  }

  Enemy::OnTurn(ctx);
}
}  // namespace abyss
