#include "player.h"
#include"stationary_limb.h"

int main()
{
    // Initialization 
    const int screenWidth = 1000;
    const int screenHeight = 650;

    InitWindow(screenWidth, screenHeight, "Alan");
    SetTargetFPS(120);
 
    player mainP({300, 500}, {0, 0}, {0, 0}, 1, 3);
    mainP.load();

    limb l({80, 80}, 10);
    stationary_limb l2({0, 600}, 100);

    // Main game loop
    while (!WindowShouldClose())
    {
        if (IsKeyPressed(KEY_F11))
        {
            ToggleFullscreen();
        }
        float dt = GetFrameTime();

        if(IsKeyPressed(KEY_UP) || IsKeyPressed(KEY_W)){
            mainP.jump();
        }
        if(IsKeyDown(KEY_RIGHT) || IsKeyDown(KEY_D)){
            mainP.walk_right(dt);
        }
        if(IsKeyDown(KEY_LEFT) || IsKeyDown(KEY_A)){
            mainP.walk_left(dt);
        }
        
        mainP.update(dt);
        mainP.update_animation();
        mainP.update_frame(dt);
        mainP.draw();

        // l.setTarget({mainP.hitbox.x + mainP.hitbox.width/2 + 5, mainP.hitbox.y + mainP.hitbox.height/2 + 5});
        // l.show();
        // l.follow();

        // l2.setTarget({mainP.hitbox.x + mainP.hitbox.width/2, mainP.hitbox.y + mainP.hitbox.height/2});
        // l2.show();
        // l2.follow();

        ClearBackground({169, 169, 169});
        EndDrawing();
    }

    // De-initialization
    CloseWindow();

    return 0;
}