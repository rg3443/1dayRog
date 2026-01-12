#include "CEventRandomiser.h"

corda CEventRandomiser::GetNextEventId(CEventList * eventList,CLocation * location,CBackgroundsList * backList)
{
    int eventType;
    SConsequences baseVeigs;
    baseVeigs.Clear();
    for(int personId=0;personId<location->GetPersonAmmount();personId++)
    {
        baseVeigs = baseVeigs + location->GetPerson(personId)->GetBackground()->GetSitVeigs();
    }
    SConsequences localSituation = *location->GetLocationSituation();
    baseVeigs = baseVeigs + localSituation;
    int rndEventType = rand() % 100;
    int meetChance = getProc(baseVeigs.peaceMeetChance,baseVeigs.Accume());
    int threatChance = getProc(baseVeigs.threatChance,baseVeigs.Accume());
    int dealChance = getProc(baseVeigs.dealChance,baseVeigs.Accume());
    int negotChance = getProc(baseVeigs.negotiationChance,baseVeigs.Accume());
    int incidentChance = getProc(baseVeigs.incidentChance,baseVeigs.Accume());

    //cout << "CEVEnt list\n";
    if(rndEventType > (baseVeigs.Accume()-incidentChance)) {
        eventType = INCIDENT;
    } else if(rndEventType > (baseVeigs.Accume()-incidentChance-negotChance) && rndEventType < (baseVeigs.Accume()-incidentChance)) {
        eventType = NEGOTIATION;
    } else if(rndEventType > (baseVeigs.Accume()-incidentChance-negotChance-dealChance) && rndEventType < (baseVeigs.Accume()-incidentChance-negotChance)) {
        eventType = DEAL;
    } else if(rndEventType > meetChance && rndEventType < (baseVeigs.Accume()-incidentChance-negotChance-dealChance)) {
        eventType = THREAT;
    } else if(rndEventType < meetChance) {
        eventType = PEACEFULL_MEETING;
    }
    if(eventType > 4) { eventType = 0; }
    //cout << eventType <<  "!!!!" << endl;
    int randEventID = rand() % eventList->GetTypeSize(eventType);
    //cout << "ITS A ERANDOMIZER:: " << eventType << "|" << randEventID << endl;
    corda result = { eventType,randEventID };
    return result;
    /*
        currPeaceMeetChance : ++( nationalismPoints ) : --( aggressionPoints,concernPoints )
        currThreatChance : ++ ( povertyPoints,aggressionPoints ) : --( nationalismPoints )
        currDealChance : ++ ( nationalismPoints ) : --( povertyPoints,concernPoints )
        currNegotiationChance : ++ ( aggressionPoints,nationalismPoints ) : --( concernPoints )
        currIncidentChance : ++ ( ) : --( )
    */

}
