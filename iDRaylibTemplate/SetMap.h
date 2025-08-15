#include "main.h"

int ax=1,ay=1,bx=m,by=n;//ax，ay代表起点，bx，by代表终点，k是步数；
int cx[4]={0,-1,0,1};
int cy[4]={-1,0,1,0};//四个方向，左上右下；
bool temp[17][17];//标记：已经走过的路；
void random()
{
    //srand((unsigned)time(0));
    for(int i=1;i<=m;i++)
        for(int j=1;j<=n;j++)
            map[i][j]=rand()%2;//输入地图；
    map[ax][ay] = 1;
}

void print()//输出函数；
{ 
    ClearBackground(BLACK); //wall
    for(int i=1;i<=m;i++)//输出地图；
    {
        for(int j=1;j<=n;j++)
        {
            if(map[i][j]==1) DrawRectangle((i-1) * 50, (j-1) * 50, 50, 50, WHITE); //way
        }
    }     
}

void walk(int x,int y)//搜索回溯主体；
{
    if(x==bx&&y==by&&pd==0)//到达边界；
    {
        pd=1;
        return;
    }
    else
    {
        for(int i=0;i<=3;i++)
        if(map[x+cx[i]][y+cy[i]]==1&&temp[x+cx[i]][y+cy[i]]==0)//判断下一步是否可以走，一方面判断路是否可走，另一方面判断自己是否走过这条路；
        {
            temp[x][y]=1;//走过的路打上标记；
            walk(x+cx[i],y+cy[i]);
            temp[x][y]=0;
            //回溯，这里的sum可以不用恢复；
        }
    }
}
void SetMap()
{
    // cin>>ax>>ay;//起点；
    // cin>>bx>>by;//终点；
    
    while(pd==0)
    {
        random();
        walk(ax,ay);//开始搜索；
    }
    print();
}