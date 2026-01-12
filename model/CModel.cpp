#include "CModel.h"

void CModel::Init()
{
	player.Init( );
	worldData.Init( );
	currentLocationRuler.Init(&player);
	gameStatus.quit = false;
}

void CModel::StartEtap()
{
    gameStatus.currentLocationPos.setcord(30,30);
    currentLocationRuler.InitLevel(worldData.GetLocMap()->GetLocation(gameStatus.currentLocationPos.x,gameStatus.currentLocationPos.y));
}

void CModel::GameplayEtap()
{

}

void CModel::TravelEtap(int eWorldDirection)
{
	switch(eWorldDirection)
	{
	case NORTH:
		gameStatus.TravelNorth();
	break;
	case SOUTH:
		gameStatus.TravelSouth();
	break;
	case WEST:
		gameStatus.TravelWest();
	break;
	case EAST:
		gameStatus.TravelEast();
	break;
	}
}

void CModel::CheckInput(SDL_Event * event)
{
    if( SDL_PollEvent(event) != 0 )
    switch(event->type)
    {
    case SDL_MOUSEBUTTONDOWN:
        int mx,my;
        SDL_GetMouseState(&mx,&my);
        cout << mx << "|" << my << endl;
    break;
    case SDL_QUIT:
        gameStatus.quit = true;
    break;
    }
}
