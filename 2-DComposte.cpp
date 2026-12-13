#include <iostream.h>
#include <conio.h>
#include <graphics.h>
#include <math.h>

void draw(int x[],int y[])
{
    for(int i=0;i<4;i++)
        line(x[i],y[i],x[(i+1)%4],y[(i+1)%4]);
}

void main()
{
    int gd=DETECT,gm,i;
    int x[4]={200,300,300,200};
    int y[4]={150,150,250,250};
    int a[4],b[4];
    float tx,ty,sx,sy,ang,r;

    initgraph(&gd,&gm,"C:\\TC\\BGI");

    cout<<"Enter Tx Ty: ";
    cin>>tx>>ty;

    cout<<"Enter Sx Sy: ";
    cin>>sx>>sy;

    cout<<"Enter Rotation Angle: ";
    cin>>ang;

    r=ang*3.14159/180;

    for(i=0;i<4;i++)
    {
        // Scaling
        a[i]=x[i]*sx;
        b[i]=y[i]*sy;

        // Rotation
        int p=a[i]*cos(r)-b[i]*sin(r);
        int q=a[i]*sin(r)+b[i]*cos(r);

        // Translation
        a[i]=p+tx;
        b[i]=q+ty;
    }

    // Original
    setcolor(WHITE);
    draw(x,y);

    // Composite transformed
    setcolor(RED);
    draw(a,b);

    getch();
    closegraph();
}