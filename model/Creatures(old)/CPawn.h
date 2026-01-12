#ifndef CPAWN_H_INCLUDED
#define CPAWN_H_INCLUDED

#include <iostream>
#include <vector>
#include <string>
#include <stdio.h>
#include <ctime>
using namespace std;
#include "../CWorld/CPerson.h"

//  PAWN IS MOST IMPORTANT CLASS
//  CAN BE INIT BY ITSELF AS NONAME_PAWN
//  OR WITH PERSON DATA AS ACTOR_PAWN(HAVE DIALOGUE+WHEN DIE MUST BE DELETED FROM PERSONLIST)

class CPlayerPawn : public CBaseCreature {
public:
    CPlayerPawn() {}
    void Init( CPlayer * player,int comedir ) { presentedPlayer = player; if(comedir==DOWN) this->set_coordiantes_on_current_level(cords(30,30)); }
protected:
    CPlayer * presentedPlayer;
};

class CPersonPawn : public CBaseCreature {
public:
    CPersonPawn() {}
    void Init( CPerson * person ) { presentedPerson = person; }
protected:
    CPerson * presentedPerson;
    //CDialogue * connectedDialog;
};

class CEnemyPawn : public CBaseCreature {
public:
    CEnemyPawn() {}
    void Init( CEnemy * enemyCreature ) { presentedEnemy = enemyCreature; }
protected:
    CEnemy * presentedEnemy;
};

#endif // CPAWN_H_INCLUDED
