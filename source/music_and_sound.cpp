#include "music_and_sound.h"


void MusicManager::Load() {


    menuMus = LoadMusicStream("archives/main_menu.mp3"); 
    gameMus = LoadMusicStream("archives/gameplay.mp3");

    shotSnd = LoadSound("archives/shot_player.mp3");

    dieNpcSnd = LoadSound("archives/die_npc.mp3");
    diePlayerSnd = LoadSound("archives/die_player.mp3");


}


void MusicManager::Play(MusicTrack track) {


    if (track == MENU_MUSIC) {


        UpdateMusicStream(menuMus);
        if (!IsMusicStreamPlaying(menuMus)) PlayMusicStream(menuMus);
        StopMusicStream(gameMus);


    }
    else {


        UpdateMusicStream(gameMus);
        if (!IsMusicStreamPlaying(gameMus)) PlayMusicStream(gameMus);
        StopMusicStream(menuMus);


    }


}


void MusicManager::PlaySfx(SfxType sfx) {


    if (sfx == SFX_SHOT) PlaySound(shotSnd);

    else if (sfx == SFX_DIE_NPC) PlaySound(dieNpcSnd);
    else if (sfx == SFX_DIE_PLAYER) PlaySound(diePlayerSnd);


}


void MusicManager::StopAll() {


    StopMusicStream(menuMus);

    StopMusicStream(gameMus);


}

void MusicManager::Unload() {


    UnloadMusicStream(menuMus);
    UnloadMusicStream(gameMus);

    UnloadSound(shotSnd);
    UnloadSound(dieNpcSnd);
    UnloadSound(diePlayerSnd);


}
