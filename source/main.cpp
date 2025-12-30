#ifndef NDEBUG
#include <vld.h> 
#endif
#include "raylib.h"
#include "game.h"


int main(void)
{
   

    Game game;
    game.Init();


    while (!game.ShouldClose()) {


        game.Update();
        game.Draw();


    }


    game.DeInit();
    

    return 0;


}
