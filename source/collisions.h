#pragma once
#ifndef COLLISIONS_H
#define COLLISIONS_H
#endif
#include "projectile.h"
#include "enemy.h"


class Collisions {


public:


    static bool CheckProjectileEnemy(Projectile& p, Enemy& e);


};
