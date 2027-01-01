#include "army_manager.h"

namespace abyss {

// 在这里实现管理类
void manager::add(std::shared_ptr<Unit> unit){everyone.push_back(unit);}
//DSH让我把辛辛苦苦敲出来的代码删了改成这样呜呜呜...
void manager::SpawnEnemy(const std::string&, const std::string&, int, int) {}
void manager::Petrify(const std::string&, int) {}
void manager::SpawnEnemyUnit(std::shared_ptr<Unit> unit) {
    if (!unit) return;
    (*unit).Announce();
    everyone.push_back(unit);
}

std::vector<Unit*> manager::AliveOf(bool hero_side) {
    std::vector<Unit*> result;
    for (auto& unit : everyone) {
        if ((*unit).Alive() && (*unit).IsHero() == hero_side) {
            result.push_back(unit.get());
        }
    }
    return result;
}

}  // namespace abyss
