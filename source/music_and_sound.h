#pragma once
#ifndef MUSIC_AND_SOUND_H
#define MUSIC_AND_SOUND_H
#include "raylib.h"
#endif


enum MusicTrack { MENU_MUSIC, GAME_MUSIC };

enum SfxType { SFX_SHOT, SFX_DIE_NPC, SFX_DIE_PLAYER };


class MusicManager {


public:


    void Load();
    void Play(MusicTrack track);
    void PlaySfx(SfxType sfx);
    void StopAll();
    void Unload();


private:


    Music menuMus, gameMus;

    Sound shotSnd, dieNpcSnd, diePlayerSnd;


};
