#include "vendor/raylib/raylib.h"
#include <cmath>
#include "Player.hpp"

int main()
{
    InitWindow(960, 600, "MyGame");
    SetTargetFPS(60);

    Player player(80.0f, 80.0f);
    Player player2(100.0f, 100.0f);
    
    player.SetSpeed(300.0f);
    player2.SetSpeed(150.0f);
    while (!WindowShouldClose())
    {
        float deltaTime = GetFrameTime();

        player.Update(deltaTime);
        player2.Update(deltaTime);

        // Renderer zīmētājs
        BeginDrawing();
        ClearBackground(Color{24, 28, 38, 255});

        player.Draw();
        player2.Draw();

        EndDrawing();
    }

    CloseWindow();
    return 0;
}