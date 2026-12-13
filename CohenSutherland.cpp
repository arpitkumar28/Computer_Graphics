#include <iostream.h>
#include <conio.h>
#include <graphics.h>

#define LEFT  1
#define RIGHT 2
#define BOTTOM 4
#define TOP 8

int xmin=150,ymin=100,xmax=450,ymax=350;

int code(int x,int y)
{
    int c=0;

    if(x<xmin) c|=LEFT;
    if(x>xmax) c|=RIGHT;
    if(y<ymin) c|=TOP;
    if(y>ymax) c|=BOTTOM;

    return c;
}

void clip(int x1,int y1,int x2,int y2)
{
    int c1=code(x1,y1),c2=code(x2,y2);
    int accept=0;
    float x,y;

    while(1)
    {
        if(!(c1|c2))
        {
            accept=1;
            break;
        }
        else if(c1&c2)
            break;
        else
        {
            int c=c1?c1:c2;

            if(c&TOP)
            {
                x=x1+(x2-x1)*(ymin-y1)/(float)(y2-y1);
                y=ymin;
            }
            else if(c&BOTTOM)
            {
                x=x1+(x2-x1)*(ymax-y1)/(float)(y2-y1);
                y=ymax;
            }
            else if(c&RIGHT)
            {
                y=y1+(y2-y1)*(xmax-x1)/(float)(x2-x1);
                x=xmax;
            }
            else
            {
                y=y1+(y2-y1)*(xmin-x1)/(float)(x2-x1);
                x=xmin;
            }

            if(c==c1)
            {
                x1=x;
                y1=y;
                c1=code(x1,y1);
            }
            else
            {
                x2=x;
                y2=y;
                c2=code(x2,y2);
            }
        }
    }

    if(accept)
    {
        setcolor(RED);
        line(x1,y1,x2,y2);
    }
}

void main()
{
    int gd=DETECT,gm;
    int x1,y1,x2,y2;

    initgraph(&gd,&gm,"C:\\TC\\BGI");

    cout<<"Enter line coordinates: ";
    cin>>x1>>y1>>x2>>y2;

    /* Window */
    setcolor(WHITE);
    rectangle(xmin,ymin,xmax,ymax);

    /* Original line */
    setcolor(YELLOW);
    line(x1,y1,x2,y2);

    /* Clipped line */
    clip(x1,y1,x2,y2);

    getch();
    closegraph();
}