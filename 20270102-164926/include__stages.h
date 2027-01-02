// 三关配置的声明
#ifndef STAGES_H_
#define STAGES_H_
#include <vector>
#include "army_manager.h"

namespace abyss {

// 在这里声明构造三关的函数
struct Stage {
  int number;
  const char* name;
  void (*add_enemies)(ArmyManager&);
};

void AddHeroes(ArmyManager& army);
std::vector<Stage> Stages();

enum class Result { Won, Lost,};

}  // namespace abyss



#endif  // STAGES_H_
