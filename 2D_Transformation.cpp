#include <iostream.h>
#include <conio.h>
#include <graphics.h>
#include <math.h>

void draw(int x[], int y[])
{
    for(int i=0;i<4;i++)
        line(x[i],y[i],x[(i+1)%4],y[(i+1)%4]);
}

void main()
{
    int gd=DETECT,gm,ch,i;
    int x[4]={200,300,300,200}, y[4]={150,150,250,250};
    int a[4],b[4];
    float v,w,r;

    initgraph(&gd,&gm,"C:\\TC\\BGI");

    cout<<"1.Translation\n2.Rotation\n3.Scaling\n4.X-Reflection";
    cout<<"\n5.Y-Reflection\n6.X-Shear\n7.Y-Shear";
    cout<<"\nEnter choice: ";
    cin>>ch;

    setcolor(WHITE);
    draw(x,y);

    switch(ch)
    {
        case 1:
            cout<<"Enter Tx Ty: ";
            cin>>v>>w;
            for(i=0;i<4;i++)
                a[i]=x[i]+v,b[i]=y[i]+w;
            break;

        case 2:
            cout<<"Enter angle: ";
            cin>>v;
            r=v*3.14159/180;
            for(i=0;i<4;i++)
                a[i]=x[i]*cos(r)-y[i]*sin(r),
                b[i]=x[i]*sin(r)+y[i]*cos(r);
            break;

        case 3:
            cout<<"Enter Sx Sy: ";
            cin>>v>>w;
            for(i=0;i<4;i++)
                a[i]=x[i]*v,b[i]=y[i]*w;
            break;

        case 4:
            for(i=0;i<4;i++)
                a[i]=x[i],b[i]=400-y[i];
            break;

        case 5:
            for(i=0;i<4;i++)
                a[i]=640-x[i],b[i]=y[i];
            break;

        case 6:
            cout<<"Enter X-Shear: ";
            cin>>v;
            for(i=0;i<4;i++)
                a[i]=x[i]+v*y[i],b[i]=y[i];
            break;

        case 7:
            cout<<"Enter Y-Shear: ";
            cin>>v;
            for(i=0;i<4;i++)
                a[i]=x[i],b[i]=y[i]+v*x[i];
            break;

        default:
            cout<<"Invalid choice";
            getch();
            closegraph();
            return;
    }

    setcolor(RED);
    draw(a,b);

    getch();
    closegraph();
}