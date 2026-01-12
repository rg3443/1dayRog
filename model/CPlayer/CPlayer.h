#ifndef CPLAYER_H_INCLUDED
#define CPLAYER_H_INCLUDED

#include <stdio.h>
#include <iostream>
#include <vector>
#include <string>
#include <sstream>
//#include <thread>
//#include <mutex>
using namespace std;
#include "../../Sup/QABsys/trueQAB.h"
#include "../CBaseModelObject.h"
#include "../Creatures/CBaseCreature.h"

class CPerson;

class CPlayer {
public:
    CPlayer() {}
    void Init( ) {}
protected:
    CPerson * playerPerson;
};

#endif // CPLAYER_H_INCLUDED
