#include "hud.h"


void HUD::Draw(float angle, float power, int score, int lives, float time) {


    DrawRectangle(20, 20, 200, 190, Fade(BLACK, 0.6f));


    DrawText(TextFormat("Angulo: %.1f", angle), 40, 40, 20, WHITE);

    DrawText(TextFormat("Potencia: %.1f", power), 40, 75, 20, WHITE);

    DrawText(TextFormat("Puntaje: %d", score), 40, 110, 20, GOLD);

    DrawText(TextFormat("Vidas: %d", lives), 40, 145, 20, GOLD);

    DrawText(TextFormat("Tiempo: %.1fs", time), 40, 180, 20, WHITE);


}
