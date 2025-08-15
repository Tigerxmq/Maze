#pragma once

#include "main.h"
#include "SetMap.h"

characters guard;
objects key;
objects door;

bool f1 = false, f2 = false;
int go[5]; //record where player walk;

int layer = -1;

void generator()
{
    for (int i = 1,j = 1; i <= m; i++, j++)
    {
        if(map[2*i][n]==1)
        {
            break;
        }
        if(map[m][2*j])
        {
            break;
        }
    }
    
}

void initialization()
{
    key.sizex = 21, key.sizey = 44;
    door.sizex = 50, door.sizey = 50;

    wang.sizex = 13,wang.sizey = 27;

    wang.health = 100;
    wang.speed = w / 320;
    f1 = true;
    
}

int x(int a)
{
    return a-wang.sizex;
}

int y(int a)
{
    return a-wang.sizey;
}

void level2()
{
    if(f2==false)
    {
        ClearBackground(BLACK);
        DrawText("Deeper!", w/2, (h+eh)/2, w/8, RED);
    }
    f2=true;
}

void obstacle()
{
    //DrawText("a", mx*50, my*50, 50, BLUE);
    int mxr = (wang.x + wang.sizex) / 50 + 1;
    int myd = (wang.y + wang.sizey) / 50 + 1;
    int mxl = wang.x / 50 + 1;
    int myu = wang.y / 50 + 1;
    if(map[mxr][myd]==0||map[mxl][myu]==0||map[mxl][myd]==0||map[mxr][myu]==0)
    {
        wang.y+=go[1] * wang.speed;
        wang.x+=go[2] * wang.speed;
        wang.y-=go[3] * wang.speed;
        wang.x-=go[4] * wang.speed;
    }
    if(wang.x>x(800))
    {
        wang.x-=wang.speed;
    }
    if(wang.x<0)
    {
        wang.x+=wang.speed;
    }
    if(wang.y>y(600))
    {
        wang.y-=wang.speed;
    }
    if(wang.y<0)
    {
        wang.y+=wang.speed;
    }
    for (int i = 1; i <= 4; i++)
    {
        go[i] = 0;
    }
    if(mxl==m&&myu==n)
    {
        pd=false;
        wang.x = 0, wang.y = 0;
        srand((unsigned)time(0));
        layer--;
        level = layer / 5 * -1 + 1;
    }
}

void StartGame()
{
    if(level==2)level2();
    if(!f1) initialization(); 
    SetMap();   
    if(IsKeyDown(KEY_LEFT_SHIFT)||IsKeyDown(KEY_RIGHT_SHIFT)) wang.speed = w / 160;
    else wang.speed = w / 320;
    if(IsKeyDown(KEY_W)||IsKeyDown(KEY_UP))
    {
        wang.y-=wang.speed;
        go[1] = 1;
    }
    if(IsKeyDown(KEY_A)||IsKeyDown(KEY_LEFT))
    {
        wang.x-=wang.speed;
        go[2] = 1;
    }
    if(IsKeyDown(KEY_S)||IsKeyDown(KEY_DOWN))
    {
        wang.y+=wang.speed;
        go[3] = 1;
    }
    if(IsKeyDown(KEY_D)||IsKeyDown(KEY_RIGHT))
    {
        wang.x+=wang.speed;
        go[4] = 1;
    }
    if(IsKeyDown(KEY_R))pd=false;
    if(!IsKeyDown(KEY_LEFT_CONTROL))obstacle();
}