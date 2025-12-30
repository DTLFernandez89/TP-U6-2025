#include "collisions.h"


bool Collisions::CheckProjectileEnemy(Projectile& p, Enemy& e) {


    if (!p.active || !e.active) {


        return false;


    }


    return CheckCollisionCircleRec(p.position, p.radius, e.bounds);


}
