#include <stdio.h>
#include <conio.h>
#include <graphics.h>

int main()
{
    int gd = DETECT, gm;
    int xc, yc, rx, ry;
    int x, y;
    long rx2, ry2;
    long p1, p2;

    initgraph(&gd, &gm, "C:\\TC\\BGI");

    printf("Enter center (xc, yc): ");
    scanf("%d %d", &xc, &yc);

    printf("Enter x-radius (rx): ");
    scanf("%d", &rx);

    printf("Enter y-radius (ry): ");
    scanf("%d", &ry);

    x = 0;
    y = ry;

    rx2 = (long)rx * rx;
    ry2 = (long)ry * ry;

    p1 = ry2 - (rx2 * ry) + (rx2 / 4);

    while ((2 * ry2 * x) < (2 * rx2 * y))
    {
        putpixel(xc + x, yc + y, WHITE);
        putpixel(xc - x, yc + y, WHITE);
        putpixel(xc + x, yc - y, WHITE);
        putpixel(xc - x, yc - y, WHITE);

        if (p1 < 0)
        {
            x = x + 1;
            p1 = p1 + (2 * ry2 * x) + ry2;
        }
        else
        {
            x = x + 1;
            y = y - 1;
            p1 = p1 + (2 * ry2 * x)
                     - (2 * rx2 * y)
                     + ry2;
        }
    }

    p2 = ry2 * (long)(x + 0.5) * (x + 0.5)
       + rx2 * (long)(y - 1) * (y - 1)
       - rx2 * ry2;

    while (y >= 0)
    {
        putpixel(xc + x, yc + y, WHITE);
        putpixel(xc - x, yc + y, WHITE);
        putpixel(xc + x, yc - y, WHITE);
        putpixel(xc - x, yc - y, WHITE);

        if (p2 > 0)
        {
            y = y - 1;
            p2 = p2 - (2 * rx2 * y) + rx2;
        }
        else
        {
            x = x + 1;
            y = y - 1;
            p2 = p2 + (2 * ry2 * x)
                     - (2 * rx2 * y)
                     + rx2;
        }
    }

    getch();
    closegraph();

    return 0;
}