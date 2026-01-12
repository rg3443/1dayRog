#include "CRuler.h"

#include "../CLevel/CLevel.h"
void CRuler::Init(CPlayer * player)
{
    this->player = player;
    enemytypesList.init();
    currentLevel = nullptr;
}

void CRuler::InitLevel(CLocation * currentLocation)
{
    if(currentLevel != nullptr) {
            delete currentLevel;
    }
    if(pawnQueue != nullptr) {
        delete pawnQueue;
    }
    currentLevel = new CLevel;
    currentLevel->Init(player,currentLocation,DOWN);
    pawnQueue = new CTurnQueue;
    pawnQueue->Init(currentLevel);
}

void CRuler::InitLevel(string options)
{
    if(options.c_str() == "DEFFAULT") {

    }
}

void CRuler::MakeTurn()
{

}












// spawn -> play -> next_level
void CRuler::StartGameplayCycle()
{
	_spawn_etap(DOWN);
	_play_etap();
	_nextlevel_etap();
}

void CRuler::_spawn_etap(int comedir)
{
    /*
    cords playerStartPosition;
    CMap* currentMap = currentLevel->get_map();
    switch(comedir)
    {
    case UP:
        playerStartPosition.x = currentMap->w_size() / 2;
        playerStartPosition.y = 3;
    break;
    case DOWN:
        playerStartPosition.x = currentMap->w_size() / 2;
        playerStartPosition.y = currentMap->h_size() - 3;
    break;
    case LEFT:
        playerStartPosition.x = 3;
        playerStartPosition.y = currentMap->h_size() / 2;
    break;
    case RIGHT:
        playerStartPosition.x = currentMap->w_size() - 3;
        playerStartPosition.y = currentMap->h_size() / 2;
    break;
    }
    player->set_coordiantes_on_current_level(playerStartPosition);
    //todo:
    //for(int enemyId=0;enemyId<)
*/
}

void CRuler::_play_etap()
{

}

void CRuler::_nextlevel_etap()
{

}
