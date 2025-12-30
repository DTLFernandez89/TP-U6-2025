#pragma once
#ifndef GAME_H
#define GAME_H
#endif
#include "raylib.h"
#include "player.h"
#include "enemy.h"
#include "projectile.h"
#include "hud.h"
#include "spawner.h"
#include "music_and_sound.h"
#include <vector>


enum GameState { MAIN_MENU, GAMEPLAY, GAME_OVER };


class Game {


public:


    void Init();
    void Update();
    void Draw();
    void DeInit();
    bool ShouldClose();
    void ResetGame();


private:


    GameState currentState = MAIN_MENU;

    int score = 0;
    int lives = 10;
    float gameTime = 0.0f;


    Player player;
    Spawner spawner;
    HUD hud;
    MusicManager musicManager;


    std::vector<Projectile> projectiles;
    std::vector<Enemy*> enemies;


    Texture2D texMenu, texGameOver, texBG;


    void UpdateGameplay();
    void DrawGameplay();
    void CheckCollisions();


};
