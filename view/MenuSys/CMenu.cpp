#include "CMenu.h"

void CMenu::Create(string name,int codename)
{
    this->name = name;
    this->codename = codename;
}

void CMenu::AddButton(string text, cords pos, int w,int h,int actionCode)
{
    CButton buf;
    buf.Create(text,pos,w,h,actionCode);
    buttonList.push_back( buf );
}

int CMenu::CheckInput(cords mousePos)
{
    for(int buttID=0;buttID<buttonList.size();buttID++)
    {
        int bx = buttonList[buttID].GetX();
        int by = buttonList[buttID].GetY();
        int bw = buttonList[buttID].GetW();
        int bh = buttonList[buttID].GetH();
        if(mousePos.x > bx && mousePos.x < bx+bw && mousePos.y > by && mousePos.y < by+bh)
        {
            return buttonList[buttID].GetActionCode();
        }
    }
}
