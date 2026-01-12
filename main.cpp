#include <cstdlib>
#include <iostream>

#include <iostream>
#include <vector>
#include <string>
#include <stdio.h>
#include <ctime>
using namespace std;

#include "presenter/CPresenter.h"
#include "model/CWorld/GWorld.h"
#include "Sup/SoundPlayer/CSoundPlayer.h"
#include "model/CDialogue/CDialogueList.h"
#include "model/CDialogue/console_dialogue_presenter.h"

#include "view/CView.h"

int main(int argc, char *argv[])
{
    //testzone
//  good
    //CSoundPlayer play;
    //play.Init();
    //play.LoadSoundFile("sounds/CC3.wav");
    //play.Play(0);
//  good
    //CDialogueList test111;
    //test111.Init();
    //CConsoleDialoguePresenter test228;
    //test228.Init(test111.GetDialogue(0));
    //test228.Show();
    ////



    getProc(4,20);
    try {
        CPresenter program;
        program.Init();
        program.Run();
        program.Quit();

        system("PAUSE");
        return EXIT_SUCCESS;
    }
    catch(const char* eror) {}
    cout << "FAILURE\n";
    return EXIT_FAILURE;
}
