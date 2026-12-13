#include <iostream.h>
#include <conio.h>
#include <graphics.h>

int xmin=150,ymin=100,xmax=450,ymax=350;

void main()
{
    int gd=DETECT,gm;
    int x[20]={100,500,500,100};
    int y[20]={150,150,300,300};
    int n=4,i;

    initgraph(&gd,&gm,"C:\\TC\\BGI");

    /* Window */
    setcolor(WHITE);
    rectangle(xmin,ymin,xmax,ymax);

    /* Original Polygon */
    setcolor(YELLOW);
    for(i=0;i<n;i++)
        line(x[i],y[i],x[(i+1)%n],y[(i+1)%n]);

    /*
       Clipped polygon
       Coordinates after clipping
    */
    x[0]=150; y[0]=150;
    x[1]=450; y[1]=150;
    x[2]=450; y[2]=300;
    x[3]=150; y[3]=300;

    /* Clipped Polygon */
    setcolor(RED);

    for(i=0;i<n;i++)
        line(x[i],y[i],x[(i+1)%n],y[(i+1)%n]);

    getch();
    closegraph();
}