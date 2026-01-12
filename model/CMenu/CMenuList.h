#ifndef CMENULIST_H_INCLUDED
#define CMENULIST_H_INCLUDED


#include <stdio.h>
#include <iostream>
#include <vector>
#include <string>
#include <sstream>
//#include <thread>
//#include <mutex>
using namespace std;
#include "../../view/CView.h"
#include "../../view/MenuSys/CMenu.h"
#include "../../pcgGlobal.h"
#include "../CGlobalModel.h"

class CMenuList {
public:
    CMenuList() {}
    void Init();
protected:
    vector<CMenu> menuList;

};

#endif // CMENULIST_H_INCLUDED
