
#include <iostream.h>
#include <conio.h>

void main()
{
    float x = 1, y = 2, z = 3;
    float sx = 2, sy = 2, sz = 2;
    float tx = 3, ty = 4, tz = 5;

    // Scaling
    x = x * sx;
    y = y * sy;
    z = z * sz;

    // Translation
    x = x + tx;
    y = y + ty;
    z = z + tz;

    cout << "Composite 3D Transformation" << endl;
    cout << "X = " << x << endl;
    cout << "Y = " << y << endl;
    cout << "Z = " << z << endl;

    getch();
}

