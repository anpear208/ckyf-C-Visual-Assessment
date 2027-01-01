#include "robot.h"
#include<string>

namespace abyss {

// 在这里实现三个我方单位
kaerwen::kaerwen():Unit("warrior","kaerwen",150,24){}
bool kaerwen::IsHero() const{return true;}
int kaerwen::Power() const{return atk_;}
Void kaerwen::OnTurn(BattleContext& ctx){}
int kaerwen::TakeDamage(int damage){    
    int damage=damage-2;
    return Unit::TakeDamage(damage);}


bulaien::bulaien():Unit("shield","bulaien",180,11){}
bool bualien::IsHero() const{return true;}
int bulaien::Power() const{return atk_;}
Void bulaien::OnTurn(BattleContext& ctx){}
int bulaien::TakeDamage(int damage){    
    int damage=damage-2;
    return Unit::TakeDamage(damage);}

ailin::ailin():Unit("cleric","ailin",130,4){}
bool ailin::IsHero() const{return true;}
int ailin::Power() const{return atk_;}
Void ailin::OnTurn(BattleContext& ctx){
    Unit* unluckydog=NULL;
    int unluckydog_worst=0;
    for(Unit* ally : ctx.AliveOf(true)){
    const int lost = ally->MaxHp() - ally->Hp();
    if (lost > unluckydog_lost) {
      worst_lost = lost;
      worst = ally;
        }
    }
int ailin::TakeDamage(int damage){return Unit::TakeDamage(damage);}
}  // namespace abyss
