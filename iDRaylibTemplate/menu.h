#pragma once

#include "main.h"
#include "maze.h"
#include "LoadSave.h"



void Changechocie(char command)
{
    if(command=='u')choice-=1;
    if(command=='d')choice+=1;
    if(choice>4)
    {
        choice = 4;
    }
    if(choice<1)
    {
        choice = 1;
    }
    if(!wang.win&&choice==3)
    {
        if(command=='u')choice-=1;
        if(command=='d')choice+=1;
    }
}



void DrawMenu()
{
    ClearBackground(BLACK);
    DrawText("Counter Kill", w/4, h/12, w/80*7, WHITE);
    DrawText("New Game", w/4, h/4, w/16, WHITE);
    DrawText("Load Game", w/4, h/12*5, w/16, WHITE);
    if(wang.win) DrawText("Character", w/4, h/12*7, w/16, WHITE);
    DrawText("Exit", w/4, h/4*3, w/16, WHITE);
}

void Character()
{
    
}

void send()
{
    switch (choice)
    {
    case 1:
        choice = -1;
        return ;
    case 2:
        return ;
    case 3:
        if(wang.win) Character();
        return ;
    case 4:
        close = true;
        return ;
    
    default:
        return ;
    }
}

void menu()
{
    //if(choice==-1)DrawText("Load Game", 224, 293, 50, WHITE);
    Changechocie('N');
    DrawMenu();
    DrawPointer();
    if(IsKeyPressed(KEY_W)||IsKeyPressed(KEY_UP))
    {
        Changechocie('u');
    }
    else if(IsKeyPressed(KEY_S)||IsKeyPressed(KEY_DOWN))
    {
        Changechocie('d');
    }
    else if(IsKeyPressed(KEY_ENTER))
    {
        send();
    } 
}

