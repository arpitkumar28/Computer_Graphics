#include <iostream.h>
#include <conio.h>
#include <graphics.h>
#include <math.h>

void drawCube(int x[], int y[])
{
    int i;

    // Front face
    line(x[0],y[0],x[1],y[1]);
    line(x[1],y[1],x[2],y[2]);
    line(x[2],y[2],x[3],y[3]);
    line(x[3],y[3],x[0],y[0]);

    // Back face
    line(x[4],y[4],x[5],y[5]);
    line(x[5],y[5],x[6],y[6]);
    line(x[6],y[6],x[7],y[7]);
    line(x[7],y[7],x[4],y[4]);

    // Connecting lines
    for(i=0;i<4;i++)
        line(x[i],y[i],x[i+4],y[i+4]);
}

void main()
{
    int gd=DETECT,gm,i;
    int x[8],y[8];
    int a[8],b[8];

    float tx,ty,tz;
    float sx,sy,sz;
    float angle,r;

    /* 3D Cube coordinates */
    int X[8]={100,200,200,100,120,220,220,120};
    int Y[8]={100,100,200,200,80,80,180,180};
    int Z[8]={0,0,0,0,50,50,50,50};

    initgraph(&gd,&gm,"C:\\TC\\BGI");

    cout<<"Enter Tx Ty Tz: ";
    cin>>tx>>ty>>tz;

    cout<<"Enter Sx Sy Sz: ";
    cin>>sx>>sy>>sz;

    cout<<"Enter Rotation angle: ";
    cin>>angle;

    r=angle*3.14159/180;

    /* Projection and Transformation */
    for(i=0;i<8;i++)
    {
        /* Scaling */
        float xx=X[i]*sx;
        float yy=Y[i]*sy;
        float zz=Z[i]*sz;

        /* Rotation about Z-axis */
        float p=xx*cos(r)-yy*sin(r);
        float q=xx*sin(r)+yy*cos(r);

        /* Translation */
        p=p+tx;
        q=q+ty;
        zz=zz+tz;

        /* Simple 3D to 2D projection */
        a[i]=(int)(p-zz*0.5);
        b[i]=(int)(q-zz*0.5);
    }

    /* Original Cube */
    setcolor(WHITE);
    drawCube(X,Y);

    /* Transformed Cube */
    setcolor(RED);
    drawCube(a,b);

    getch();
    closegraph();
}