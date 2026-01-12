#include "CPresenter.h"

void CPresenter::Init()
{
    model.Init();
    view.Init(&model);
	//view.Init(&model);
}

void CPresenter::Run()
{
    //model.GetWorld()->__SaveWorldInfo();
    //model.GetWorld()->_MadeTurn();
    //model.GetWorld()->__SaveWorldInfo();

	quit = false;
	SDL_Event inputEvent;
    cout << " here122221111\n";
    //model.StartEtap();
	while(!quit)
	{
		//model.CheckInput();
		view.Show();
		model.CheckInput(&inputEvent);
		quit = model.is_quit();
	}

}

void CPresenter::Quit()
{

}
