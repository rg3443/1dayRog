#include "CEventChain.h"

CEventChain::~CEventChain()
{
    delete currentEvent;
}

void CEventChain::Create(string name,CEvent * event,SLocationStatus * localEvent)
{
    this->name = name;
    currentEvent = new CEvent;
    *currentEvent = *event;
    currentLocationEvent = localEvent;
}

void CEventChain::AddMember(CPerson* newMember)
{
    memberList.push_back( newMember );
    int personRolecode[2] = { newMember->GetRolecode(0),newMember->GetRolecode(1) };
    CBackground * personBackcode = newMember->GetBackcode();
    currentEvent->AddPersonData(personRolecode[0],personRolecode[1],personBackcode);
}

void CEventChain::CalculateResults()/*managing persons items*/
{
    for(int memberId=0;memberId<memberList.size();memberId++)
    {
        int succes;
        switch(currentEvent->GetType())
        {
        case PEACEFULL_MEETING:
            ;
        break;
        case THREAT:
            //random death
             succes = rand() % 100;
            if(succes > 50) {
                int randmoney = rand() % 300;
                memberList[memberId]->SetMoney( memberList[memberId]->GetMoney() + randmoney );
            }
        break;
        case DEAL:
             succes = rand() % 100;
            if(succes > 50) {
                int randmoney = rand() % 100;
                memberList[memberId]->SetMoney( memberList[memberId]->GetMoney() + randmoney );
            } else {
                int randmoney = rand() % 100;
                memberList[memberId]->SetMoney( memberList[memberId]->GetMoney() + (randmoney*(-1)) );
            }
        break;
        case NEGOTIATION:
            //random death
            ;
        break;
        }
    }
}

SConsequences* CEventChain::GetExitResult()
{
    return currentEvent->GetSituationPoints();
}

void CEventChain::_console_show()
{

}
