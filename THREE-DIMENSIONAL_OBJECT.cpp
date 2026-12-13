
#include <graphics.h>
#include <conio.h>

int main()
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "");

    // Front face
    rectangle(150, 150, 300, 300);

    // Back face
    rectangle(220, 100, 370, 250);

    // Connecting lines
    line(150, 150, 220, 100);
    line(300, 150, 370, 100);
    line(150, 300, 220, 250);
    line(300, 300, 370, 250);

    // Title
    outtextxy(200, 350, "Three Dimensional Cube");

    getch();
    closegraph();

    return 0;
}
