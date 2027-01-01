// 三关的敌人配置
//
// 每一关的敌人名单与数值见左侧任务简报的「关卡设计表」。
// 你要自己设计一种数据结构，把三关的配置表达出来。
#include "stages.h"
#include "enemy.h"
#include "robot.h"

namespace abyss {
// 在这里定义三关的配置
void stage1(manager& army){
    std::shared_ptr<kaerwen> kaerwen_=std::make_shared<kaerwen>("warrior","kaerwen",150,24);
    std::shared_ptr<bulaien> bulaien_=std::make_shared<bulaien>("shield","bulaien",180,11);
    std::shared_ptr<ailin> ailin_=std::make_shared<ailin>("cleric","ailin",130,4);
    
    army.add(kaerwen_);
    army.add(bulaien_);
    army.add(ailin_);
    
    (*kaerwen_).Announce();
    (*bulaien_).Announce();
    (*ailin_).Announce();
    
    std::shared_ptr<gebulin> gob1=std::make_shared<gebulin>("gob1","gebulin",55,16);
    std::shared_ptr<gebulin> gob2=std::make_shared<gebulin>("gob2","gebulin",55,16);
    std::shared_ptr<kulou> a1=std::make_shared<kulou>("a1","kulou",40,12);
    std::shared_ptr<kulou> a2=std::make_shared<kulou>("a2","kulou",40,12);
    std::shared_ptr<kulou> a3=std::make_shared<kulou>("a3","kulou",40,12);
    
    army.add(gob1);
    army.add(gob2);
    army.add(a1);
    army.add(a2);
    army.add(a3);
    
    (*gob1).Announce();
    (*gob2).Announce();
    (*a1).Announce();
    (*a2).Announce();
    (*a3).Announce();
    }


}  // namespace abyss
