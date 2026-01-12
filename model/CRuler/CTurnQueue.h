#ifndef CTURNQUEUE_H_INCLUDED
#define CTURNQUEUE_H_INCLUDED

#include <iostream>
#include <vector>
#include <string>
#include <stdio.h>
#include <ctime>
using namespace std;

#include "../CWorld/CPerson.h"
#include "../CLevel/CLevel.h"
#include "../CGlobalModel.h"

class CLevel;

class CTurnQueue {
public:
    void Init( CLevel * level );
    void CreateQueue();
    int GetNextPawnID();
protected:
    CLevel * currentLevel;
    vector<SPair<int,SMovemant>> pawnQueue;
    int queueIterator;
};

#endif // CTURNQUEUE_H_INCLUDED
