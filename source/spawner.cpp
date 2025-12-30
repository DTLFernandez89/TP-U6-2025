#include "spawner.h"
#include "projectile.h"
#include "player.h"


void Spawner::Init() {


    enemyTexs[0] = LoadTexture("archives/enemy_1.png");
    enemyTexs[1] = LoadTexture("archives/enemy_2.png");
    enemyTexs[2] = LoadTexture("archives/enemy_3.png");
    enemyTexs[3] = LoadTexture("archives/enemy_4.png");


    timer = 0;


}


void Spawner::Update(float dt, std::vector<Enemy*>& enemies) {


    timer += dt;


    if (timer >= 0.5f) {


        timer = 0;


        EnemyType type = (EnemyType)GetRandomValue(0, 2);
        Texture2D tex = enemyTexs[GetRandomValue(0, 3)];
        Vector2 pos;


        pos = { (float)GetRandomValue(400, 1100), -50 };
        pos = { 1300, (float)GetRandomValue(100, 500) };


        enemies.push_back(new Enemy(type, tex, pos));


    }


}


//-----------------------------------------------------------//
// void Spawner::Unload() {                                  //
//                                                           //
//                                                           //
// for (int i = 0; i < 4; i++) UnloadTexture(enemyTexs[i]);  //  ELIMINAR BLOQUE //
//                                                           //
//                                                           //
// }                                                         //
//-----------------------------------------------------------//
