#include <stdio.h>
#include "main.h"
#include "graham_scan1.c"
#include "import-export.c"

// just for checking
void printPoints(pointsType points[], int n)
{
    for(int i = 0; i < n; i++)
    {
        printf("Point %d: %lf  %lf\n", i+1, points[i].x, points[i].y);
    }
    printf("\n");
}

int main()
{
    pointsType points[MAX];
    int numPoints = 0;
    stack pointStack;

    import(points, &numPoints);

    if(numPoints > 0)
    {
        create(&pointStack);
        graham_scan1(&pointStack, points, numPoints);
        printPoints(pointStack.points, pointStack.top + 1);

        export(pointStack.points, pointStack.top+1);
    }

    return 0;
}