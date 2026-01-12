#ifndef CRULER_H_INCLUDED
#define CRULER_H_INCLUDED

#include <stdio.h>
#include <iostream>
#include <vector>
#include <string>
#include <sstream>
//#include <thread>
//#include <mutex>
using namespace std;
#include "../CPlayer/CPlayer.h"
#include "CTurnQueue.h"

class CLocation;
class CLevel;
class CTurnQueue;

class CRuler : public CBaseModelObject {
public:
    CRuler() { }
    void Init(CPlayer * player);
    void InitLevel( CLocation * currentLocation );
    void InitLevel( string options );
    void MakeTurn();

    CLevel* GetLevel() { return currentLevel; }

    void StartGameplayCycle();

    //  GAME CYCLE
    void _spawn_etap(int comedir);
    void _play_etap();
    void _nextlevel_etap();
    //


protected:
    CLevel * currentLevel;
	CPlayer * player;
	CTurnQueue * pawnQueue;
	CEnemy_list enemytypesList;

};

#endif // CRULER_H_INCLUDED
