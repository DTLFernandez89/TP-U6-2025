#include "projectile.h"


Projectile::Projectile(Vector2 pos, float angle, float power) {


    position = pos;

    velocity.x = cosf(DEG2RAD * angle) * power;
    velocity.y = -sinf(DEG2RAD * angle) * power;

    active = true;


}


void Projectile::Update(float dt) {


    float gravity = 980.0f;
    
    velocity.y += gravity * dt;

    position.x += velocity.x * dt;
    position.y += velocity.y * dt;

    if (position.y > 720 || position.x > 1280 || position.x < 0) active = false;


}


void Projectile::Draw() {


    DrawCircleV(position, radius, RED);


}
