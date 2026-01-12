#include "CTrueRandom.h"
#include "windows.h"

int CRandom::RndValue(int minv,int maxv)
{
    std::mt19937 mersenne(static_cast<unsigned int>(time(0)));
    int rez;
    for(int i=0;i<20;i++)
    {
        rez =  mersenne() % (maxv+1-minv) + minv;
    }
    //cout << (mersenne() % (maxv+1-minv) + minv) << endl;
    //Sleep(10);
    return rez;
}

int CRandom::RndValue_slow(int minv,int maxv)
{
    std::mt19937 mersenne(static_cast<unsigned int>(time(0)));
    int rez;
    for(int i=0;i<20;i++)
    {
        rez =  mersenne() % (maxv+1-minv) + minv;
    }
    //cout << (mersenne() % (maxv+1-minv) + minv) << endl;
    //Sleep(10);
    return rez;
}
