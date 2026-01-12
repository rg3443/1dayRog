#include "CMenuList.h"

void CMenuList::Init()
{
    menuList.resize(2);
    // PEREFIX "A.." - ACTION BUTTON
    // NO PREFIX     - MENU NAME
    menuList[0].Create("GAMEPLAY",GAMEPLAY);
        menuList[0].AddButton("||",cords(0,0),60,60,PAUSE);
        menuList[0].AddButton("",cords(20,630),450,270,AMOVEDOWN);
        menuList[0].AddButton("",cords(70,50),400,310,AMOVEUP);
        menuList[0].AddButton("",cords(20,180),180,480,AMOVELEFT);
        menuList[0].AddButton("",cords(290,270),280,360,AMOVERIGHT);
    menuList[1].Create("PAUSE",PAUSE);
        menuList[1].AddButton("INVENTORY",cords(0,0),490,225,INVENTORY);
        menuList[1].AddButton("WORLD",cords(0,225),490,225,WORLD);
        menuList[1].AddButton("HEAL WOUNDS",cords(0,450),490,225,HEALWOUNDS);
        menuList[1].AddButton("EXIT",cords(0,675),490,225,AEXIT);

        //menuList[0].A
}
