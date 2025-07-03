#include <stdio.h>
#include "main.h"
#include "graham_scan2.c"
#include "import-export.c"

/*  Prints an array of points
    @param points The array of points
    @param numPoints The number of points
    @return void
*/
void printPoints(pointsType points[], int numPoints)
{
    for(int i = 0; i < numPoints; i++)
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
        printf("\nGiven Set of Points:\n");
        printPoints(points, numPoints);
        create(&pointStack);
        graham_scan2(&pointStack, points, numPoints);
        printf("Vertices of the Convex Hull:\n");
        printPoints(pointStack.points, pointStack.top + 1);

        export(pointStack.points, pointStack.top+1);
    }

    return 0;
}