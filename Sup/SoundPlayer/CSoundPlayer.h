#ifndef CSOUNDPLAYER_H_INCLUDED
#define CSOUNDPLAYER_H_INCLUDED

#include <iostream>
#include <vector>
#include <string>
#include <stdio.h>
#include <ctime>
using namespace std;
#include "SDL.h"
#include <SDL_mixer.h>

struct SSound {
    string filePath;
    Mix_Music * sound;
    void Init(string path) {
        filePath = path;
        sound = Mix_LoadMUS( filePath.c_str() );
    }
};

class CSoundPlayer {
public:
    CSoundPlayer() {}
    void Init();
    void LoadSoundFile(string filePath);
    void Play(int id);
    bool IsEnd() {return true;}

protected:
    vector<SSound> soundList;
};

void CSoundPlayer::Init()
{
    Mix_OpenAudio( 44100, MIX_DEFAULT_FORMAT, 2, 2048 );
}

void CSoundPlayer::LoadSoundFile(string filePath)
{
    SSound buf;
    buf.Init(filePath);
    soundList.push_back(buf);
}

void CSoundPlayer::Play(int id)
{
                            if( Mix_PlayingMusic() == 0 )
                            {
                                //Play the music
                                Mix_PlayMusic( soundList[id].sound, -1 );
                            }
                            //If music is being played
                            else
                            {
                                //If the music is paused
                                if( Mix_PausedMusic() == 1 )
                                {
                                    //Resume the music
                                    Mix_ResumeMusic();
                                }
                                //If the music is playing
                                else
                                {
                                    //Pause the music
                                    Mix_PauseMusic();
                                }
                            }
}

#endif // CSOUNDPLAYER_H_INCLUDED
