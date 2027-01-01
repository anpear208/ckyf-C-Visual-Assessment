#include "battle.h"
#include "report.h"
#include "unit.h"
#include "stages.h"
#include "army_manager.h"

#include <iostream>
#include <vector> 

namespace abyss {

// 在这里实现三关的主循环
void RunAllStages(){
    StageMark(1,"腐化前哨");
    manager army;
    stage1(army);
    for(int turn=0;turn<1000;turn++){
        if(army.AliveOf(false).empty()){return;}
        if(army.AliveOf(true).empty()){
            std::cout << "LOSE\n";
            return;}
            
        std::vector<Unit*> heros=army.AliveOf(true);
        for(int i=0;i<(int)heros.size();i++){
             Unit* unit=heros[i];
             if(!(*unit).Alive()){continue;}
             if((*unit).Id()=="cleric"){
                 (*unit).OnTurn(army);
                 continue;}
             std::vector<Unit*> aliveEnemies=army.AliveOf(false);
             if(aliveEnemies.empty()){continue;}
             Unit* attackTarget=aliveEnemies.front();
             const int damage=(*attackTarget).TakeDamage((*unit).Power());
             Attack((*unit).Id(),(*attackTarget).Id(),damage);
             if (!(*attackTarget).Alive()) {Die((*attackTarget).Id());}}
        
        
        std::vector<Unit*> enemies=army.AliveOf(false);
        for(int i=0;i<(int)enemies.size();i++){
            Unit* unit=enemies[i];
            if(!(*unit).Alive()){continue;}
            std::vector<Unit*> aliveHeroes=army.AliveOf(true);
            if(aliveHeroes.empty()){break;}
            Unit* defensetarget=NULL;
            for (int j=0;j<(int)aliveHeroes.size();j++){
                Unit* candidate=aliveHeroes[j];
                if((*candidate).Id()=="shield"){
                    defensetarget=candidate;
                    break;
                }
            } 
            if(defensetarget==NULL){defensetarget=aliveHeroes.front();}
            const int damage=(*defensetarget).TakeDamage((*unit).Power());
            Attack((*unit).Id(),(*defensetarget).Id(),damage);
            if (!(*defensetarget).Alive()) {Die((*defensetarget).Id());}
        }}
std::cout << "LOSE\n";}
}  // namespace abyss
