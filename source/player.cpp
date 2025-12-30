#include "player.h"
#include "projectile.h"


void Player::Load() {


    texBase = LoadTexture("archives/base_torreta.png");
    texCanon = LoadTexture("archives/canon_torreta.png");


    angle = 45.0f;
    power = 500.0f;

    shootTimer = 0.0f;


}


void Player::Update(float dt) {


    if (shootTimer > 0) {


        shootTimer -= dt;


    }


    if (IsKeyDown(KEY_UP)) angle += 2.0f;
    if (IsKeyDown(KEY_DOWN)) angle -= 2.0f;

    if (IsKeyDown(KEY_RIGHT)) power += 10.0f;
    if (IsKeyDown(KEY_LEFT)) power -= 10.0f;

    if (power < MIN_POWER) power = MIN_POWER;
    if (power > MAX_POWER) power = MAX_POWER;

    if (angle > 90) angle = 90;
    if (angle < 0) angle = 0;
    if (power < 100) power = 100;


}


void Player::Draw() {


    DrawTexture(texBase, 50, 620, WHITE);

    Rectangle dest = { 100, 660, 150, 75 };
    Vector2 origin = { 75.0f, 37.5f };

    DrawTexturePro(texCanon, { 0,0,150,75 }, dest, origin, -angle, WHITE);


}


Projectile Player::Shoot() {


    shootTimer = 0.4f;


    Vector2 shootPos = { 100, 660 };
    return Projectile(shootPos, angle, power);


}


bool Player::CanShoot() {


    return (shootTimer <= 0);


}


void Player::Unload() {


    UnloadTexture(texBase);
    UnloadTexture(texCanon);


}
