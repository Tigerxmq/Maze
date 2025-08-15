#pragma once

#include <iostream>
#include <math.h>
#include <random>
#include <ctime>
#include <cstdio>
#include <fstream>

#include "raylib.h"

using namespace std;

using ll =long long;

int w = 800;
int h = 600;
int ew = 0;
int eh = h / 3;

bool lose =false;
bool close = false;

int map[100][100];//1 way，0 wall
int m = w / 50, n = h / 50;//矩阵长宽；
bool pd=false;

int level = 1;

class objects
{
    public:
        float x, y;
        int sizex;
        int sizey;
        bool state = false;
};


class characters
{
    public:
        float x, y;
        int health;
        int speed;
        bool win;
        int sizex;
        int sizey;
        
};
characters wang;
