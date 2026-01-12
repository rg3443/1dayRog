#ifndef CBASECREATURE_H_INCLUDED
#define CBASECREATURE_H_INCLUDED

#include <stdio.h>
#include <iostream>
#include <vector>
#include <string>
#include <sstream>
//#include <thread>
//#include <mutex>
using namespace std;
#include "../../pcgGlobal.h"
#include "../CGlobalModel.h"

struct SDamage {
    float slice,pierce,blunt;
    SDamage() {}
    SDamage(float _slice,float _pierce,float _blunt) {
        slice = _slice;
        pierce = _pierce;
        blunt = _blunt;
    }
    void Clear() {
        slice = 0;
        pierce = 0;
        blunt = 0;
    }
};

struct SMovemant {
    int spd,initiative;
    SMovemant() {}
    SMovemant(int spd_,int initiative_) {
        spd = spd_;
        initiative = initiative_;
    }
    void Clear() {
        spd = 0;
        initiative = 0;
    }
};

struct SStats {
    float hp,stam;
    SMovemant moveSkill;
    SDamage atk,def;
    SStats() {}
    SStats(float nhp,SMovemant moves,SDamage natk, SDamage ndef)
    {
        hp = nhp;
        atk = natk;
        def = ndef;
        moveSkill = moves;
    }
};

class CBaseCreature : public CBaseInGameObject {
public:
    CBaseCreature() {}
    void set_stats(SStats stats) { this->stats = stats; }
    SStats* get_stats() { return &stats; }
protected:
    SStats stats;
    int turnAmmount;
};

#endif // CBASECREATURE_H_INCLUDED
