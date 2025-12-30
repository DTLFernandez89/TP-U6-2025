#include "enemy.h"


Enemy::Enemy(EnemyType t, Texture2D tex, Vector2 pos) {


    type = t;
    texture = tex;
    position = pos;
    active = true;


    if (type == MRU_HORIZ) velocity = { -550.0f, 0 };
    else if (type == MRUV_FALL) velocity = { 0, 150.0f };
    else if (type == BOUNCE) velocity = { -400.0f, -350.0f };


    bounds = { position.x, position.y, 75, 75 };


}


void Enemy::Update(float dt) {


    float gravity = 980.0f;


    switch (type) {


    case MRU_HORIZ:


        position.x += velocity.x * dt;
        break;


    case MRUV_FALL:


        velocity.y += gravity * 0.5f * dt;
        position.y += velocity.y * dt;
        break;


    case BOUNCE:


        position.x += velocity.x * dt;
        velocity.y += gravity * dt;
        position.y += velocity.y * dt;


        if (position.y > 600) {


            position.y = 600;
            velocity.y *= -0.85f;


        }
        break;


    }


    bounds.x = position.x;
    bounds.y = position.y;


}


void Enemy::Draw() {


    DrawTexturePro(texture, { 0,0, (float)texture.width, (float)texture.height }, bounds, { 0,0 }, 0, WHITE);


}
