#ifndef CVIEW_H_INCLUDED
#define CVIEW_H_INCLUDED

#include <stdio.h>
#include <iostream>
#include <vector>
#include <string>
#include <sstream>
//#include <thread>
//#include <mutex>
using namespace std;
#include "SDL.h"
#include "../Sup/SDL_stuf/baseSDL.h"

#include "../model/CModel.h"

enum EShowTypes {
    FIELD
};

struct SGameStatus {

};

class CView {
public:
    CView() {}
    void Init(CModel * model);
    void Show();
protected:
    CModel * model;
    int currentShowId;

    const int SCREEN_W = 490;
    const int SCREEN_H = 900;
    const int TILE_WH = 90;
    const int SHOWN_TILES_H = 10;
    const int SHOWN_TILES_W = 5;

    SDL_Renderer * render;
    SDL_Window * window;
    SDL_Renderer ** etrender;
    SDL_Window ** etwindow;
    baseSDL drawer;
};

#endif // CVIEW_H_INCLUDED
