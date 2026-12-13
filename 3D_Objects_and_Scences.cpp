
#include <graphics.h>
#include <conio.h>

int main()
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "");

    // Front face of the cube
    rectangle(150, 150, 300, 300);

    // Back face of the cube
    rectangle(220, 90, 370, 240);

    // Connecting edges to create 3D effect
    line(150, 150, 220, 90);
    line(300, 150, 370, 90);
    line(150, 300, 220, 240);
    line(300, 300, 370, 240);

    // Display title
    outtextxy(180, 350, "3D Cube");

    getch();
    closegraph();

    return 0;
}
