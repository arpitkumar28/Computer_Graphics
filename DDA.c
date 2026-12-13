
#include <graphics.h>
#include <conio.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>

int main()
{
    float x, y, x1, y1, x2, y2;
    float dx, dy, steps;
    float xinc, yinc;
    int i;
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TC\\BGI");

    printf("Enter x1 and y1 : ");
    scanf("%f %f", &x1, &y1);

    printf("Enter x2 and y2 : ");
    scanf("%f %f", &x2, &y2);

    dx = x2 - x1;
    dy = y2 - y1;

    if (fabs(dx) > fabs(dy))
        steps = fabs(dx);
    else
        steps = fabs(dy);

    xinc = dx / steps;
    yinc = dy / steps;

    x = x1;
    y = y1;

    for(i = 0; i <= steps; i++)
    {
        putpixel((int)(x + 0.5), (int)(y + 0.5), WHITE);
        x = x + xinc;
        y = y + yinc;
    }

    getch();
    closegraph();
    return 0;
}