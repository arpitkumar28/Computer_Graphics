
#include <graphics.h>
#include <conio.h>
#include <math.h>

void drawTree(int x, int y, int length, double angle)
{
    if (length < 5)
        return;

    int x2 = x + length * cos(angle);
    int y2 = y - length * sin(angle);

    line(x, y, x2, y2);

    drawTree(x2, y2, length * 0.7, angle + 0.5);
    drawTree(x2, y2, length * 0.7, angle - 0.5);
}

int main()
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "");

    setcolor(GREEN);

    // Draw fractal tree
    drawTree(320, 450, 100, 1.5708);

    outtextxy(250, 470, "Fractal Tree");

    getch();
    closegraph();

    return 0;
}
