#pragma once
#ifndef SPAWNER_H
#define SPAWNER_H
#endif
#include "enemy.h"
#include <vector>


class Spawner {


public:


    void Init();
    void Update(float dt, std::vector<Enemy*>& enemies);
    // void Unload(); // Eliminar //


private:


    float timer = 0;

    Texture2D enemyTexs[4];


};
