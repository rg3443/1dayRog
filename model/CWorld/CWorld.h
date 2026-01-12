#ifndef CWORLD_H_INCLUDED
#define CWORLD_H_INCLUDED

#include <iostream>
#include <vector>
#include <string>
#include <stdio.h>
#include <ctime>
using namespace std;

#include "CLocation.h"
#include "CPerson.h"
#include "CClan.h"
#include "CClanList.h"
#include "CPersonList.h"
#include "GWorld.h"
#include "CEventList.h"
#include "CEventRandomiser/CEventRandomiser.h"
#include "CEventChain.h"
#include "../../Sup/rndptk/CTrueRandom.h"

struct SLocationMap {
	vector< vector<CLocation> > locations;
	void set_size(int w,int h)
	{
		locations.resize(h);
		for(int i=0;i<locations.size();i++)
		{
			locations[i].resize(w);
			for(int d=0;d<locations[i].size();d++)
            {
                locations[i][d].Init(d,i,0);
            }
		}
	}
	void SaveData() {

	}
	CLocation* GetLocation(int x, int y)
	{
		return &locations[y][x];
	}

};

class CWorld {
public:
	CWorldEternalData() { savesCounter = 0; }
	void Init();
	void MadeTurn();
	void _MadeTurn();

	void _CheckLocationTypes();
	void __SaveWorldInfo();

	SLocationMap* GetLocMap() { return &locationMap; }
protected:
	SLocationMap locationMap;
	CPersonList personList;
	CClanList clanList;
	CBackgroundsList backgroundList;
	CEventList eventList;
    CEventRandomiser eventRandomiser;
    CRandom random;

    int savesCounter;
};

#endif
