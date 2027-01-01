#include "robot.h"
#include<string>

namespace abyss {

// 在这里实现三个我方单位
kaerwen::kaerwen(std::string id, std::string name, int hp, int atk)
    : Unit(std::move(id), std::move(name), hp, atk) {}
bool kaerwen::IsHero() const{return true;}
int kaerwen::Power() const{return atk_;}
void kaerwen::OnTurn(BattleContext& ctx){}
int kaerwen::TakeDamage(int damage){    
    int damage_=damage-2;
    if(damage_<0){
        damage_=0;}
    else{damage_=damage_;}
    return Unit::TakeDamage(damage_);}


bulaien::bulaien(std::string id, std::string name, int hp, int atk)
    : Unit(std::move(id), std::move(name), hp, atk) {}
bool bulaien::IsHero() const{return true;}
int bulaien::Power() const{return atk_;}
void bulaien::OnTurn(BattleContext& ctx){}
int bulaien::TakeDamage(int damage){    
    int damage_=damage-4;
    return Unit::TakeDamage(damage_);}

ailin::ailin(std::string id, std::string name, int hp, int atk)
    : Unit(std::move(id), std::move(name), hp, atk) {}
bool ailin::IsHero() const{return true;}
int ailin::Power() const{return atk_;}
void ailin::OnTurn(BattleContext& ctx){
    Unit* zhiliao=NULL;
    int lost=0;
    std::vector<Unit*> aes=ctx.AliveOf(true);
    if(aes.empty()){return;}
    for(int i=0;i<(int)aes.size();i++){
        Unit* ally=aes[i];
        const int loss=(*ally).MaxHp()-(*ally).Hp();
        if(loss>lost){
            lost=loss;
            zhiliao=ally;
           }
        if(zhiliao!=NULL){
            healerfunc(*zhiliao);}
        }
     }
int ailin::TakeDamage(int damage){return Unit::TakeDamage(damage);}
void ailin::healerfunc(Unit& u){u.Heal(15);}
}  // namespace abyss
