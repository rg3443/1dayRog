#include "CEnemy_list.h"

void CEnemy_list::init()
{
    wilds_enemy_list.resize(1);
        wilds_enemy_list[0].init_like_template
        ("WOLF",FORESTWOLF,SStats(50.f,SMovemant(16,16),SDamage(0,0,0),SDamage(0,0,0)));

}
