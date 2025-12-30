#include "game.h"
#include "collisions.h"
#include "projectile.h"


void Game::Init() {


    InitWindow(1280, 720, "TP U6 Furia Cinetica");
    InitAudioDevice();


    player.Load();
    spawner.Init();
    musicManager.Load();


    texMenu =     LoadTexture("archives/main_menu.png");
    texGameOver = LoadTexture("archives/game_over.png");
    texBG =       LoadTexture("archives/gameplay.png");


    SetTargetFPS(120);


}


void Game::Update() {


    switch (currentState) {


    case MAIN_MENU:


        musicManager.Play(MENU_MUSIC);
        if (IsMouseButtonPressed(MOUSE_LEFT_BUTTON)) {


            Vector2 m = GetMousePosition();
            if (CheckCollisionPointRec(m, { 500, 300, 280, 50 })) ResetGame();
            if (CheckCollisionPointRec(m, { 500, 400, 280, 50 })) CloseWindow();


        }
        break;


    case GAMEPLAY:


        UpdateGameplay();
        break;


    case GAME_OVER:


        musicManager.StopAll();
        if (IsKeyPressed(KEY_R)) ResetGame();
        if (IsKeyPressed(KEY_M)) currentState = MAIN_MENU;
        if (IsKeyPressed(KEY_ESCAPE)) 
                                   

        CloseWindow();

        break;


    }


}


void Game::UpdateGameplay() {


    float dt = GetFrameTime();
    gameTime += dt;
    musicManager.Play(GAME_MUSIC);


    player.Update(dt);


    if (IsKeyPressed(KEY_SPACE)) {

        if (player.CanShoot()) {


            projectiles.push_back(player.Shoot());
            musicManager.PlaySfx(SFX_SHOT);


        }
        

    }


    spawner.Update(dt, enemies);


    for (size_t i = 0; i < projectiles.size(); i++) {


        projectiles[i].Update(dt);
        if (!projectiles[i].active) {


            projectiles.erase(projectiles.begin() + i);
            i--;


        }


    }


    for (size_t i = 0; i < enemies.size(); i++) {
        enemies[i]->Update(dt);
        if (enemies[i]->position.x < 0) {


            lives--;
            musicManager.PlaySfx(SFX_DIE_PLAYER);
            enemies[i]->active = false;


        }
        if (!enemies[i]->active) {


            delete enemies[i];
            enemies.erase(enemies.begin() + i);
            i--;


        }


    }


    CheckCollisions();


    if (lives <= 0) {


        currentState = GAME_OVER;
        musicManager.PlaySfx(SFX_DIE_PLAYER);


    }


}


void Game::CheckCollisions() {


    for (auto& enemy : enemies) {


        for (auto& proj : projectiles) {


            if (Collisions::CheckProjectileEnemy(proj, *enemy)) {


                enemy->active = false;
                proj.active = false;
                score += 100;
                musicManager.PlaySfx(SFX_DIE_NPC);


            }


        }


    }


}


void Game::Draw() {


    BeginDrawing();
    ClearBackground(BLACK);


    if (currentState == MAIN_MENU) {


        DrawTexture(texMenu, 0, 0, YELLOW);
        DrawText("INICIAR JUEGO", 480, 310, 40, GREEN);
        DrawText("SALIR DE AQUI", 480, 410, 40, RED);


    }
    else if (currentState == GAMEPLAY) {


        DrawTexture(texBG, 0, 0, WHITE);
        player.Draw();
        for (auto& p : projectiles) p.Draw();
        for (auto e : enemies) e->Draw();
        hud.Draw(player.GetAngle(), player.GetPower(), score, lives, gameTime);


    }
    else if (currentState == GAME_OVER) {


        DrawTexture(texGameOver, 0, 0, YELLOW);
        DrawText("R - REINICIAR | M - MENU | ESC - SALIR", 220, 400, 40, WHITE);


    }


    EndDrawing();


}


void Game::ResetGame() {


    lives = 9;
    score = 0;
    gameTime = 0;
    projectiles.clear();

    for (auto e : enemies) delete e;

    enemies.clear();
    currentState = GAMEPLAY;


}


bool Game::ShouldClose() { return WindowShouldClose(); }


void Game::DeInit() {


    player.Unload();
    musicManager.Unload();


    UnloadTexture(texMenu);
    UnloadTexture(texGameOver);
    UnloadTexture(texBG);


    CloseAudioDevice();
    CloseWindow();


}
