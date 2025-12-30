#pragma once
#ifndef PROJECTILE_H
#define PROJECTILE_H
#endif
#include "raylib.h"
#include <math.h>


class Projectile {


public:


    Vector2 position;
    Vector2 velocity;

    bool active;
    float radius = 8.0f;


    Projectile(Vector2 pos, float angle, float power);


    void Update(float dt);
    void Draw();


};
