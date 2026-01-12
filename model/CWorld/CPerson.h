#ifndef CPERSON_H_INCLUDED
#define CPERSON_H_INCLUDED

#include <iostream>
#include <vector>
#include <string>
#include <stdio.h>
#include <ctime>
using namespace std;

#include "GWorld.h"
#include "CBackgrounds.h"

enum EPersonRoles_slot1 {
	LAWFULL = 1000,
	NEUTRALSLOT1 = 1001,
	CHAOTIC = 1002
};
enum EPersonRoles_slot2 {
	GOOD = 1000,
	NEUTRALSLOT2 = 1001,
	EVIL = 1002
};

class CPerson {
public:
	CPerson() {}
	void Init(int id,string fname,string sname,int rolecode1,int rolecode2,CBackground * backcode) {
		person_id = id;
		first_name = fname;
		second_name = sname;
		person_role_code[0] = rolecode1;
		person_role_code[1] = rolecode2;
		background_code = backcode;
	}
	int GetId() { return person_id; }
	string GetFname() { return first_name; }
	string GetSname() { return second_name; }
	int GetRolecode(int slot_id) { return person_role_code[slot_id]; }
	CBackground* GetBackcode() { return background_code; }



	// going to new base class
	void AddProperty(SProperty* new_property) {
		propertys_owned.push_back(new_property);
	}
	void SetMoney(int money) { this->money = money; if(this->money < 0) { money = 0; } }
	int GetMoney() { return money; }
	CBackground* GetBackground() { return background_code; }
	int PropertySize() { return propertys_owned.size(); }
	//
	void set_current_location(int x,int y) { current_location[0] = x; current_location[1] = y; }
	int GetCurrLocX() { return current_location[0]; }
	int GetCurrLocY() { return current_location[1]; }
protected:
	int person_id;
	string first_name,second_name;
	int person_role_code[2];
	CBackground * background_code;

	//
	int money;
	vector<SProperty*> propertys_owned;

	//
	int current_location[2];

};

#endif
