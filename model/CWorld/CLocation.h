#ifndef CLOCATION_H_INCLUDED
#define CLOCATION_H_INCLUDED

#include <iostream>
#include <vector>
#include <string>
#include <stdio.h>
#include <ctime>
using namespace std;
#include "CPerson.h"
#include "../CLevel/CMap/CTile.h"
#include "GWorld.h"

enum ELocationTypes {
    WILDS,
    VILLAGE,
    CITY
};

class CLocation {
public:
	CLocation() {}
	void Init(int x_,int y_,int type);

	void SetWH(int w,int h) { this->w=w; this->h=h; }
	void SetXY(int x,int y) { this->x=x; this->y=y; }
	void AddPerson(CPerson* newPerson) { persona.push_back(newPerson); }
	void ErasePerson(int personId);
	void ErasePerson(string personName);
    void SetType(int locationType) { this->locationType = locationType;}
    void SetLocationSituation(SConsequences newSit) { locationSituation = newSit; }
    void AddActingPersonId(int id) { actingPersonList.push_back(id); }
    void ClearActingPersonIdList() { actingPersonList.resize(0); }
    void ChangeWildEnemyAmmount(int value) { wildEnemyAmmount += value; }

    int GetW() { return w; }
    int GetH() { return h; }
    int GetX() { return x; }
	int GetY() { return y; }
	int GetPersonAmmount() { return persona.size(); }
	int GetLocationType() { return locationType; }
	int GetWildEnemyAmmount() { return wildEnemyAmmount; }
	CTile* GetTile(int tileX, int tileY) { return &tileField[tileY][tileX]; }
    CPerson* GetPerson(int personId) { return persona[personId]; }
    SLocationStatus* GetLocationStatus( ) { return &locationStatus; }
    SConsequences* GetLocationSituation( ) { return &locationSituation; }
    vector<CPerson*> GetAllPersons( ) { return persona; }
    vector<int> GetActorsId( ) { return actingPersonList; }
    void _console_show( );
    void _console_show(int countSave);
protected:
	int x,y,w,h,locationType;
	vector< vector<CTile> > tileField;
	vector<CPerson*> persona;
    vector<int> actingPersonList;
	SLocationStatus locationStatus;
	SConsequences locationSituation;

	vector<SProperty> avablePropertyList;

	int wildEnemyAmmount;
};

#endif
