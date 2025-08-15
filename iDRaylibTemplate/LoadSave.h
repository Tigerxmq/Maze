#include "main.h"

int choice = 1;

void DrawPointer()
{
    
    float x1 = w / 16 * 3, y1 = choice * w / 8 + w / 16; //left top
    float x2 = w / 16 * 3, y2 = choice * w / 8 + w / 8; //left bottom
    float x3 = w / 4, y3 = choice * w / 8 + w / 32 * 3; //right
    Vector2 v1 = {x1, y1}, v2 = {x2, y2}, v3 = {x3, y3};
    DrawTriangle(v1, v2, v3, WHITE);
}

void load()
{
    DrawText("Load Game", w/4, h/12, w/80*7, WHITE);
    DrawText("GAME I", w/4, h/4, w/16, WHITE);
    DrawText("GAME II", w/4, h/12*5, w/16, WHITE);
    DrawText("GAME III", w/4, h/12*7, w/16, WHITE);
    DrawText("Exit", w/4, h/4*3, w/16, WHITE);
}

void save()
{
    
}