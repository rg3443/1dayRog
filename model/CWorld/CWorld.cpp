#include "CWorld.h"
#include "../../Sup/Logs/cLog.h"
#include <sstream>
#include "../../Sup/rndptk/rndptk.h"

void CWorld::Init()
{
    savesCounter = 0;
	const int CLAN_AMMOUNT = 3;
	const int PERSON_AMMOUNT = 25000;
	const int LOCATION_SIZE = 80;
	locationMap.set_size(LOCATION_SIZE,LOCATION_SIZE);
	personList.init(PERSON_AMMOUNT);
	clanList.init(CLAN_AMMOUNT);
    backgroundList.Init();

	int chance_to_enter = 100 / clanList.size();
	for(int person_id=0;person_id<personList.size();person_id++)
	{
        CPerson * person = personList.get_person(person_id);
		//cout << "STARTING SEARCHING CLAN FOR PERSON WITH ID#" << person_id << endl;
		bool enter_done = false;
		int attemp_counter = 0;
		//cout << person_id << endl;
		while(!enter_done)
		for(int clan_id=0;clan_id<clanList.size();clan_id++)
		{
			int randval = rand() % 100 + 1;
			if(randval < chance_to_enter)
			{
				CClan * clan = clanList.get_clan(clan_id);
				clan->add_member(person);
				enter_done = true;
				//cout << "STATUS: PERSON WITH ID" << person_id <<endl;
				//cout << "\tENTERED A CLAN WITH ID" << clan_id << endl;
			} else {
				attemp_counter++;
				//cout << "\tNOTHING HAPPEND!" << "ATTEMP #" << attemp_counter <<  endl;
				////if(attemp_counter > 10) cout << "WTF????" << endl;
			}
			if(enter_done) break; // dont allow to enter two or more clans
		}
		//were leaving
		//Potok rndLocPos(1000,30,60);
		int randLoccationPosX = rand() % 30+30;
		int randLoccationPosY = rand() % 30+30;
		//cout << "\tLOCATION CHOOSEN:X" << randLoccationPosX << "|Y:" << randLoccationPosY << "|PID:" << person_id << endl;
		locationMap.GetLocation(randLoccationPosX,randLoccationPosY)->AddPerson(person);
		person->set_current_location(randLoccationPosX,randLoccationPosY);
	}
	/*
	for(int i=0;i<clanList.size();i++)
	{
		clanList.get_clan(i)->consoleShowMembers();
	}*/
	cout << "were we are???\n";
	eventList.Init(&backgroundList);

	//show all locations info

    this->_CheckLocationTypes();

	bool fourshow = true,halfshow = true,lastshow = true,firstshow1 = true;
	for(int iy=0;iy<locationMap.locations.size();iy++)
    {
        for(int ix=0;ix<locationMap.locations[iy].size();ix++)
        {
            //locationMap.GetLocation(ix,iy)->_console_show();
            if(iy == 0 && firstshow1 ) { cout << "0% is done...\n"; firstshow1 = false; }
            if(iy == (locationMap.locations.size() / 2) && halfshow) { cout << "50% is done...\n"; halfshow = false; }
            if(iy == (locationMap.locations.size() / 4) && fourshow) { cout << "25% is done...\n"; fourshow = false; }
            if(iy == (locationMap.locations.size() / 4 * 3) && lastshow) { cout << "75% is done...\n"; lastshow = false; }
        }
    }
    cout << "done" << endl;
}

void CWorld::_MadeTurn()
{
    for(int locIdY=0;locIdY<locationMap.locations.size();locIdY++)
    {
        for(int locIdX=0;locIdX<locationMap.locations[locIdY].size();locIdX++)
        {
            CLocation * currentLocation = locationMap.GetLocation(locIdX,locIdY);
            SConsequences totalConseq;
            totalConseq.Clear();
            for(int eventId=0;eventId<AMMOUNT_EVENTS_PER_TURN;eventId++)
            {
                corda buf = eventRandomiser.GetNextEventId(&eventList,currentLocation,&backgroundList);
                CEvent * incomeEvent = eventList.GetEvent(buf);
                CEventChain eventChain(incomeEvent->GetName(),incomeEvent,currentLocation->GetLocationStatus());
                for(int actorId=0;actorId<incomeEvent->GetActorsAmmount();actorId++)
                {
                    int randomPersonId = rand() % (currentLocation->GetPersonAmmount()-1);
                    CPerson * actingPerson = personList.get_person(randomPersonId);
                    currentLocation->AddActingPersonId(randomPersonId);
                    eventChain.AddMember(actingPerson);
                }
                eventChain.CalculateResults();
                totalConseq.AddPoints(*(eventChain.GetExitResult()));
            }
            //cout << "BEFORE:" << currentLocation->GetLocationSituation()->dealChance << "|" << currentLocation->GetLocationSituation()->incidentChance << "|" << endl;
            currentLocation->GetLocationSituation()->AddPoints(totalConseq);
            //cout << "AFTER:" << currentLocation->GetLocationSituation()->dealChance << "|" << currentLocation->GetLocationSituation()->incidentChance << "|" << endl;
        }
    }
}

void CWorld::MadeTurn()
{
    /*
    cout << "STATUS: WORLD MAKING TURN...\n";
    for(int locIdY=0;locIdY<locationMap.locations.size();locIdY++)
    {
        for(int locIdX=0;locIdX<locationMap.locations[locIdY].size();locIdX++)
        {
            CLocation * currentLocation = locationMap.GetLocation(locIdX,locIdY);
            SConsequences totalConseq;
            totalConseq.Clear();
            for(int eventId=0;eventId<AMMOUNT_EVENTS_PER_TURN;eventId++)
            {
                //todo: DODELAT' INITIILIZACIU CHAINA I RANDOMISACIU EVENTA
            cout << "WORLDHERE1\n";
            corda eventID = eventRandomiser.GetNextEventId(&eventList,*(currentLocation->GetLocationSituation()),&backgroundList,currentLocation->GetAllPersons());
                CEvent * incomingEvent = eventList.GetEvent( 1002,0 );//todo:first
                cout << "|" << incomingEvent->GetName() << "|" << eventID.x << "|" << eventID.y << endl;

                CEventChain eventChain(incomingEvent->GetName(),incomingEvent,currentLocation->GetLocationStatus());
                //searching persons to become event actors
                for(int actorId=0;actorId<incomingEvent->GetActorsAmmount();actorId++)
                {
                    //cout << "wordlepdqm" << incomingEvent->GetActorsAmmount() <<endl;
                    int randomPersonId = rand() % (currentLocation->GetPersonAmmount()-1);
                    CPerson * actingPerson = personList.get_person(randomPersonId);
                    eventChain.AddMember(actingPerson);
                }
                eventChain.CalculateResults();
                totalConseq.AddPoints( *(eventChain.GetExitResult()) );
            }
            currentLocation->GetLocationSituation()->AddPoints(totalConseq);
        }
    }
    */
}

void CWorld::__SaveWorldInfo()
{
    personList.SaveData(savesCounter);
    savesCounter++;
}

void CWorld::_CheckLocationTypes()
{
    Logys loger;
    loger.open("PopulationPointsInformation.txt",0);
    int cityCount = 0, villageCount = 0,wildsCount = 0;
    int allPersonAmmount = 0, vilcitAmmount = 0, averagePersonAmmount;
    for(int y=0;y<locationMap.locations.size();y++)
    {
        for(int x=0;x<locationMap.locations[y].size();x++)
        {
            CLocation * location = locationMap.GetLocation(x,y);
            int personAmmount = location->GetPersonAmmount();
            if(personAmmount != 0) allPersonAmmount += personAmmount;
            if(personAmmount > 30) {
                location->SetType(CITY);
                cityCount++;
            } else if(personAmmount > 10) {
                location->SetType(VILLAGE);
                villageCount++;
            } else {
                location->SetType(WILDS);
                wildsCount++;
            }
        }
    }
    vilcitAmmount = cityCount + villageCount;
    averagePersonAmmount = allPersonAmmount / vilcitAmmount;
    stringstream ss1,ss2,ss11;
    ss11 << averagePersonAmmount;
    string averagePersonStr;
    ss11 >> averagePersonStr;
    averagePersonStr = "AVERAGE POPULATION:" + averagePersonStr + "\n";

    ss1 << cityCount;
    string cityAmmount;
    ss1 >> cityAmmount;
    cityAmmount = "CITY AMMOUNT:" + cityAmmount + "\n";

    ss2 << villageCount;
    string villageAmmount;
    ss2 >> villageAmmount;
    villageAmmount = "VILLAGE AMMOUNT:" + villageAmmount + "\n";

    loger.fast_write(cityAmmount.c_str());
    loger.fast_write(villageAmmount.c_str());
    loger.fast_write(averagePersonStr.c_str());
    cout << villageAmmount;
}


