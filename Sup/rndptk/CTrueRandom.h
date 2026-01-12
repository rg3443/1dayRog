#ifndef CTRUERANDOM_H_INCLUDED
#define CTRUERANDOM_H_INCLUDED

#include <iostream>
#include <vector>
#include <string>
#include <stdio.h>
#include <ctime>
using namespace std;
#include <random>
#include <cstdlib>

class CRandom {
public:
    CRandom() {  }
    int RndValue(int minv,int maxv);
    int RndValue_slow(int minv,int maxv);
};

#endif // CTRUERANDOM_H_INCLUDED
