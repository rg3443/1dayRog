#ifndef CMENU_H_INCLUDED
#define CMENU_H_INCLUDED

#include <iostream>
#include <vector>
#include <string>
#include <stdio.h>
#include <ctime>
using namespace std;
#include "../../model/CGlobalModel.h"

class CButton {
public:
    CButton() {}
    void Create(string text, cords pos,int w_,int h_,int actionCode) {
        this->text = text;
        this->pos = pos;
        w = w_;
        h = h_;
        this->actionCode = actionCode;
    }

    string GetText() { return text; }
    cords GetPos() { return pos; }
    int GetX() { return pos.x; }
    int GetY() { return pos.y; }
    int GetW() { return w; }
    int GetH() { return h; }
    int GetActionCode() { return actionCode; }
protected:
    string text;
    cords pos;
    int w,h,actionCode;

};

class CInput;

class CMenu {
public:
    CMenu() {}
    void Create(string name,int codename);
    void AddButton(string text, cords pos, int w,int h,int actionCode);
    int/*buttoncode*/ CheckInput(cords mousePos);
protected:
    string name; int codename;
    vector<CButton> buttonList;
    //CInput * input;
};


#endif // CMENU_H_INCLUDED
