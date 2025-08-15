#include "main.h"
#include "menu.h"
#include "maze.h"

int main()
{   

    InitWindow(w+ew, h+eh, "Counter Kill" );
    InitAudioDevice();

    Texture2D curtain = LoadTexture("images/curtain.png");
    Texture2D wa = LoadTexture("images/wang.png");
    Texture2D stairs = LoadTexture("images/stair.png");
    Texture2D key = LoadTexture("images/key.png");
    Texture2D door = LoadTexture("images/metaldoor.png");

    Music backmusic = LoadMusicStream("musics/TNO OST_ Dirty War.mp3");

    PlayMusicStream(backmusic);

    SetTargetFPS(60);    

    while (!WindowShouldClose()&&!close)
    {
        UpdateMusicStream(backmusic);
        BeginDrawing();
        if(choice!=-1) menu();
        else {
            StartGame();
                       
            DrawTexture(curtain,wang.x-w, wang.y-h, WHITE);
            DrawTexture(stairs, 750, 550, WHITE);
            DrawTexture(wa, wang.x, wang.y, WHITE);
            DrawText(TextFormat("Layer: %i", layer), w/32, h, w/16, WHITE);
            DrawText(TextFormat("Health: %i", wang.health), w/32, h+eh/2, w/16, WHITE);
            DrawText(TextFormat("Weapon: %i", wang.health), w/2, h, w/16, WHITE);
            //the lowest line in program will be drawn at the first layer
        }
        EndDrawing();         
    }

    UnloadMusicStream(backmusic);
    CloseAudioDevice();
    CloseWindow();
}
