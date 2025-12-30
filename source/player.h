#pragma once
#ifndef PLAYER_H
#define PLAYER_H
#endif
#include "raylib.h"
#include "projectile.h"


const float MIN_POWER = 1000.0f;
const float MAX_POWER = 5500.0f;


class Player {


public:


    void Load();
    void Update(float dt);
    void Draw();
    void Unload();


    Projectile Shoot();
    bool CanShoot();


    float GetAngle() { return angle; }
    float GetPower() { return power; }


private:


    Texture2D texBase;
    Texture2D texCanon;


    float angle = 45.0f;
    float power = 500.0f;
    float shootTimer;


    Vector2 position = { 100, 620 };


};
