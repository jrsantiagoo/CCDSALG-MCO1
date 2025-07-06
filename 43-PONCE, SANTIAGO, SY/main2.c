/*  Programmer: Ponce, Santiago, Sy
    Code Tester: Ponce, Santiago, Sy
*/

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

    printf("+================================================+\n");
    printf("|   _____                         __ __     ____ |\n");
    printf("|  / ___/__  ___ _  _______ __   / // /_ __/ / / |\n");
    printf("| / /__/ _ \\/ _ \\ |/ / -_) \\ /  / _  / // / / /  |\n");
    printf("| \\___/\\___/_//_/___/\\__/_\\_\\  /_//_/\\_,_/_/_/   |\n");
    printf("|                 (FAST VERSION)                 |\n");
    printf("|                  Prepared by:                  |\n");
    printf("|            Ponce, Jean Rondel - S11            |\n");
    printf("|           Santiago, Juan Ramon - S12           |\n");
    printf("|            Sy, Prince Matthew - S12            |\n");
    printf("+================================================+\n");

    import(points, &numPoints);

    if(numPoints > 0)
    {
        printf("\nGiven Set of Points:\n");
        printPoints(points, numPoints);

        create(&pointStack);
        graham_scan2(&pointStack, points, numPoints);
        
        printf("Vertices of the Convex Hull:\n");
        printPoints(pointStack.points, pointStack.top + 1);

        export(pointStack.points, pointStack.top + 1);
    }

    return 0;
}