#pragma once
#ifndef ENEMY_H
#define ENEMY_H
#endif
#include "raylib.h"


enum EnemyType { MRU_HORIZ, MRUV_FALL, BOUNCE };


class Enemy {


public:


    Vector2 position;
    Vector2 velocity;

    EnemyType type;

    Texture2D texture;

    Rectangle bounds;

    bool active;


    Enemy(EnemyType t, Texture2D tex, Vector2 pos);

    void Update(float dt);
    void Draw();


};
