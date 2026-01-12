#include "CView.h"


void CView::Init(CModel * model)
{
    currentShowId = FIELD;
    this->model = model;
    SDL_Init(SDL_INIT_EVERYTHING);
    window = SDL_CreateWindow("1DayRog",SDL_WINDOWPOS_CENTERED,SDL_WINDOWPOS_CENTERED,SCREEN_W,SCREEN_H,SDL_WINDOW_SHOWN);
    render = SDL_CreateRenderer(window,-1,SDL_RENDERER_ACCELERATED | SDL_RENDERER_PRESENTVSYNC);
    etwindow = &window;
    etrender = &render;
    drawer.setup(etrender,etwindow);
}

void CView::Show()
{
    SDL_SetRenderDrawColor(render,0,0,0,0);
    //cout << " here11111\n";
    SDL_RenderClear(render);
/*
    cords playerPos;
    playerPos.setcord(model->GetRuler()->GetLevel()->GetPlayerPawnPosX(),model->GetRuler()->GetLevel()->GetPlayerPawnPosY());
    cout << " here11111\n";
    CTile* shownTile[SHOWN_TILES_H][SHOWN_TILES_W];
    int tileIdX = playerPos.x - 2,tileIdY = playerPos.y - 4;
    cout << " here11111\n";
    for(int y=0;y<SHOWN_TILES_H;y++)
    {
        tileIdX = playerPos.x - 2;
        for(int x=0;x<SHOWN_TILES_W;x++)
        {
            shownTile[y][x] = model->GetRuler()->GetLevel()->GetLocation()->GetTile(tileIdX,tileIdY);
            tileIdX++;
        }
        tileIdY++;
    }*/
    //CRuler * ruler;
    switch(currentShowId)
    {
    case FIELD:
        //ruler = model->GetRuler();
        for(int y=0;y<SCREEN_H;y+=TILE_WH)//20>x>380
        {
            for(int x=20;x<SCREEN_W-20;x+=TILE_WH)
            {
                drawer.DrawImage("misc/icons/map/tgrass2.bmp",cords(x,y),cords(x+TILE_WH,y+TILE_WH));
                drawer.DrawOutRect(cords(x,y),cords(x+TILE_WH,y+TILE_WH),typecolor(255,0,0));
            }
        }
    break;
    }

    SDL_RenderPresent(render);
}
