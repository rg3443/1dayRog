#include "CEventList.h"
#include "windows.h"

void CEventList::Init(CBackgroundsList* backcodeList)
{
    this->backcodeList = backcodeList;
    //EVENT_AMMOUNT = 6;
    EVENT_TYPE_AMMOUNT = 5;
    eventList.resize(EVENT_TYPE_AMMOUNT);
    cout << "here1\n";
    this->AddEvent("Road crash",INCIDENT,SConsequences( 15,5,0,30,0 ));
        //this->AddBackcodeTriger("Road crash",CBackcodeTriger(backcodeList->get_background("Assasin"),10));
        this->AddActorsSlot("Road crash","Travelers",3);
        this->AddActorsSlot("Road crash","Assasin",1);

    this->AddEvent("Road thugs attack",THREAT,SConsequences( 35,10,10,0,0 ));
        this->AddActorsSlot("Road thugs attack","Thugs",2);
        this->AddActorsSlot("Road thugs attack","Deffenders",2);

    this->AddEvent("Big Man is coming",NEGOTIATION,SConsequences( -10,-20,30,-15,0 ));
        //this->AddBackcodeTriger("Big Man is coming",CBackcodeTriger(backcodeList->get_background("Adventurous Noble"),10));
        this->AddActorsSlot("Big Man is coming","Bigman",1);
        this->AddActorsSlot("Big Man is coming","Security",2);
        this->AddActorsSlot("Big Man is coming","Peasants",8);

    this->AddEvent("Prominent priest is coming",NEGOTIATION,SConsequences( -15,0,20,-5,0 ));
        //this->AddBackcodeTriger("Prominent priest is coming",CBackcodeTriger(backcodeList->get_background("Monk"),10));
        this->AddActorsSlot("Prominent priest is coming","Prominent priest",1);
        this->AddActorsSlot("Prominent priest is coming","Meeters",6);

    this->AddEvent("A traveling merchant",DEAL,SConsequences( 5,-5,0,-15,0 ));
        //this->AddBackcodeTriger("A traveling merchant",CBackcodeTriger(backcodeList->get_background("Monk"),10));
        this->AddActorsSlot("A traveling merchant","Merchant",1);
        this->AddActorsSlot("A traveling merchant","Caravan Hand",1);
        this->AddActorsSlot("A traveling merchant","Buyer",1);

    this->AddEvent("Feasting in Tavern",PEACEFULL_MEETING,SConsequences( 10,-15,0,10,0 ));
        this->AddActorsSlot("Feasting in Tavern","Travelers",5);

        for(int i=0;i<eventList.size();i++)
        {
            for(int d=0;d<eventList[i].size();d++)
            {
                cout << "|" << eventList[i][d].GetName() << endl;;
            }
        }

/*

        eventList[0].Init("Road crash",INCIDENT,SConsequences( 15,5,0,30,0 ),4);
            eventList[0].AddBackcodeTriger(CBackcodeTriger(backcodeList->get_background("Assasin"),10));
            eventList[0].AddActorSlot("Travelers",3);
            eventList[0].AddActorSlot("Assasin",1);

        eventList[1].Init("Road thugs attack",THREAT,SConsequences( 35,10,10,0,0 ),7);
            eventList[1].AddActorSlot("Thugs",2);
            eventList[1].AddActorSlot("Deffenders",2);

        eventList[2].Init("Big Man is coming",NEGOTIATION,SConsequences( -10,-20,30,-15,0 ),WHOLE_POPULATION);
            eventList[2].AddBackcodeTriger(CBackcodeTriger(backcodeList->get_background("Adventurous Noble"),10));
            eventList[2].AddActorSlot("Bigman",1);
            eventList[2].AddActorSlot("Security",2);
            eventList[2].AddActorSlot("Peasants",8);

        eventList[3].Init("Prominent priest is coming",NEGOTIATION,SConsequences( -15,0,20,-5,0 ),WHOLE_POPULATION);
            eventList[3].AddBackcodeTriger(CBackcodeTriger(backcodeList->get_background("Monk"),10));
            eventList[3].AddActorSlot("Prominent priest",1);
            eventList[3].AddActorSlot("Meeters",6);

        eventList[4].Init("A traveling merchant",DEAL,SConsequences( 5,-5,0,-15,0 ),3);
            eventList[4].AddActorSlot("Merchant",1);
            eventList[4].AddActorSlot("Caravan Hand",1);
            eventList[4].AddActorSlot("Buyer",1);


        eventList[5].Init("Feasting in Tavern",PEACEFULL_MEETING,SConsequences( 10,-15,0,10,0 ),5);
            eventList[5].AddActorSlot("Travelers",5);

*/
}

CEvent* CEventList::GetEvent(int typeID,int id)
{
    try {
        if(id >= eventList.size()) {
                throw "ERROR:(CEventList): EVENT ID IS GREATER THAN EVENTLIST SIZE\n";
        } else {
                return &eventList[typeID][id];
        }
    }
    catch(const char* eror) { printf(eror); }
}

void CEventList::AddEvent(string name,int type,SConsequences cons)
{
    int id = type;
    CEvent ev;
    cout << "here " << endl;//todo: чтото тут нечисто
    eventList[id].push_back(ev);
    eventList[id][eventList[id].size()-1].Init(name,type,cons);
}

void CEventList::AddBackcodeTriger(string eventName,CBackcodeTriger triger)
{
    cout << "here21\n";
    for(int i=0;i<EVENT_TYPE_AMMOUNT;i++)
    {
        //cout << eventList.size() << "here22\n";
        if(eventList[i].size() != 0) {
            for(int d=0;d<eventList[i].size();d++)
            {
                if(eventName == eventList[i][d].GetName()) {
                    //cout << eventList[i].size() <<  "here222\n";
                    eventList[i][d].AddBackcodeTriger(CBackcodeTriger(backcodeList->get_background(triger.GetBackcode()->get_name()),triger.GetVeig()));
                }
            }
        }
    }
}

void CEventList::AddActorsSlot(string eventName,string slotName,int slotSize)
{
    //cout << "here3\n";
    for(int i=0;i<eventList.size();i++)
    {
        if(eventList[i].size() != 0) {
            for(int d=0;d<eventList[i].size();d++)
            {
                if(eventName == eventList[i][d].GetName()) {
                    eventList[i][d].AddActorSlot(slotName,slotSize);
                }
            }
        }
    }
}

int CEventList::GetTypeSize(int type)
{
    try {
        if(type > eventList.size() || type < 0) {
            throw "ERROR:(code 2281) OUT OF MASSIV RANGE\n";
        } else {
            //cout << "size " << eventList[type-1000].size() << endl;
            return eventList[type].size();
        }
    }
    catch(const char* eror) { printf(eror);  Sleep(3000); }
}

CEvent* CEventList::GetEvent(corda pairID)
{
    try {
        if(pairID.x > eventList.size() || pairID.x < 0) {
            throw "ERROR:(code 2282) OUT OF MASSIV RANGE\n";
        } else {
           // cout << pairID.x;
            return &eventList[pairID.x][pairID.y];
        }
    }
    catch(const char* eror) { printf(eror);  cout << pairID.x << endl; Sleep(3000); }
}

CEvent* CEventList::GetRandomEventByType(int type)
{
    // [type-1000]
}
