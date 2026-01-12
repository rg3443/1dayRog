#include "CTurnQueue.h"

void CTurnQueue::Init(CLevel * level)
{
    currentLevel = level;
    this->CreateQueue();
}

void CTurnQueue::CreateQueue()
{
    int personPawnSize = currentLevel->GetPersonPawnSize();
    int enemyPawnSize = currentLevel->GetEnemyPawnSize();
    vector<SPair<int,SMovemant>> personSpdList,enemySpdList;
    personSpdList.resize(personPawnSize);
    enemySpdList.resize(enemyPawnSize);
    for(int i=0;i<personPawnSize;i++)
    {
        personSpdList[i].obj1 = i; // ID
        personSpdList[i].obj2 = currentLevel->GetPersonPawn(i)->get_stats()->moveSkill; // SPD
    }
    for(int i=0;i<enemyPawnSize;i++)
    {
        enemySpdList[i].obj1 = i; // ID
        enemySpdList[i].obj2 = currentLevel->GetEnemyPawn(i)->get_stats()->moveSkill; // SPD
    }
    pawnQueue.resize(enemyPawnSize + personPawnSize);
    bool sortDone = false;
    int counterHeh = 0;
        for(int i=0;i<personPawnSize;i++)
        {
            pawnQueue[counterHeh] = personSpdList[i];
            counterHeh++;
        }
        for(int i=0;i<enemyPawnSize;i++)
        {
            pawnQueue[counterHeh] = enemySpdList[i];
            counterHeh++;
        }
    while(!sortDone)
    {
        for(int i=0;i<enemyPawnSize + personPawnSize;i++)
        {
            if(i != (enemyPawnSize + personPawnSize))
            for(int d=i+1;d<enemyPawnSize + personPawnSize;d++)
            {
                int num1 = pawnQueue[i].obj2.initiative,num2 = pawnQueue[d].obj2.initiative;
                if(num1 < num2) {
                    SPair<int,SMovemant> buf(pawnQueue[i]);
                    pawnQueue[i] = pawnQueue[d];
                    pawnQueue[d] = buf;
                }
            }
        }
        if( (counterHeh++) > 5) {
            sortDone = true;
        }
    }
    queueIterator = 0;
}


int CTurnQueue::GetNextPawnID()
{
    queueIterator++;
    if(queueIterator == pawnQueue.size()) {
        queueIterator = 0;
        return pawnQueue[pawnQueue.size()-1].obj1;
    } else {
        return pawnQueue[queueIterator-1].obj1;
    }


    return pawnQueue[queueIterator-1].obj1;
}
