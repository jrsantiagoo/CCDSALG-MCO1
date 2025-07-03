#include <stdio.h>
#include "main.h" //temporarily commented para no error sa compilation
#include "sort.c" 
#include "stack.c"
#include "graham_helpers.c"
#include "graham_scan1.c"
#include "import-export.c"

// just for checking
void printPoints(pointsType points[], int n)
{
    for(int i = 0; i < n; i++)
    {
        printf("Point %d: (%.0lf,%.0lf), %.2lf\n", i+1, points[i].x, points[i].y, points[i].angle);
    }
    printf("\n");
}

int main()
{
    pointsType points[MAX];
    int numPoints, low_ind;
    stack pointStack;

    /*//non-colinear points
    points[0].x = -1; points[0].y = 2;
    points[1].x = -1; points[1].y = 3;
    points[2].x = 1; points[2].y = 1;
    points[3].x = -1; points[3].y = 1;
    points[4].x = 0; points[4].y = 1; 
    points[5].x = 0; points[5].y = 0;
    points[6].x = 1; points[6].y = 0;
    points[7].x = 1; points[7].y = 2;
    numPoints = 8;
    */

    /* colinear points
    points[0].x = 2; points[0].y = 2; //(2,2)
    points[1].x = 0; points[1].y = 3; //(0,3)
    points[2].x = 0; points[2].y = 1; //(0,1)
    points[3].x = 0; points[3].y = 0; //(0,0)
    points[4].x = -2; points[4].y = 2;//(-2,2)
    points[5].x = 0; points[5].y = 2; //(0,2)
    points[6].x = -1; points[6].y = 1;//(-1,1)
    points[7].x = 1; points[7].y = 1; //(1,1)
    numPoints = 8;
    */

    // lowest point not at (0,0)
    points[0].x = 1; points[0].y = 1; //(1,1)
    points[1].x = 0; points[1].y = -1; //(0,-1)
    points[2].x = -1; points[2].y = 0; //(-1,0)
    points[3].x = -1; points[3].y = -1; //(-1,-1)
    points[4].x = -3; points[4].y = 1;//(-3,1)
    points[5].x = -1; points[5].y = 1; //(-1,1)
    points[6].x = -2; points[6].y = 0;//(-2,0)
    points[7].x = 0; points[7].y = 0; //(0,0)
    numPoints = 8;

    printf("Initial:\n");
    printPoints(points, numPoints);

    low_ind = findLowestPoint(points, numPoints);
    swapPoints(&points[0], &points[low_ind]);

    printf("Moving Lowest Point:\n");
    printPoints(points, numPoints);

    calculateAngles(points, numPoints);

    printf("Calculating Angles:\n");
    printPoints(points, numPoints);

    //selectionSort(points + 1, numPoints - 1);

    //printf("Selection Sort:\n");
    //printPoints(points, numPoints);

    quicksortrecursive(points + 1, 0, numPoints-2);

    printf("Quick Sort:\n");
    printPoints(points, numPoints);

    
    // TESTING STACKS
    pointsType temp;
    
    create(&pointStack);
    //below should indicate stack is empty
    if (isEmpty(&pointStack))
        printf("Stack currently empty\n");
    temp = pop(&pointStack); //underflow error

    // I assume we do a for loop for the n number of point elements, pero ill test for now with only a few
    pointsType point1;
    point1.x = 1.0;
    point1.y = 2.0;
    pointsType point2;
    point2.x = 3.0;
    point2.y = 4.0;

    push(&pointStack, point1);
    printf("point 1 x coord: %lf\n", top(&pointStack).x);
    push(&pointStack, point2);
    printf("point 2 y coord: %lf\n", top(&pointStack).y);

    if (isEmpty(&pointStack))
        printf("Stack currently empty\n");
    else  
        printf("Stack currently with elements\n");  
    //pop tests
    printf("point 2 x coord: %lf\n", pop(&pointStack).x);
    printf("point 1 y coord: %lf\n", pop(&pointStack).y);
    //check once again if empty
    if (isEmpty(&pointStack))
        printf("Stack currently empty\n\n");
    else  
        printf("Stack currently with elements\n");
    /**/

    //clockwise tests

    pointsType p, q, r;
    p.x = 0, p.y = 0;
    q.x = 1, q.y = 1;
    r.x = 2, r.y = 0;
    printf("%d\n", ccw(p, q, r)); //counterclockwise

    p.x = 0, p.y = 0;
    q.x = 2, q.y = 0;
    r.x = 1, r.y = 1;
    printf("%d\n\n", ccw(p, q, r)); //clockwise

    //Graham Scan tests
    int size = 6;
    int i;
    points[0].x = 0.0; points[0].y = 0.0;
    points[1].x = 1.0; points[1].y = 2.0;
    points[2].x = 3.0; points[2].y = 3.0;
    points[3].x = 5.0; points[3].y = 2.0;
    points[4].x = 4.0; points[4].y = 0.0; 
    points[5].x = 2.0; points[5].y = -1.0; 
    
    for (i = 0; i < 6; i++){
        printf("Point %d: (%lf, %lf)\n", i+1, points[i].x,points[i].y);
    }

    graham_scan(&pointStack, points, size);

    
    for (i = 0; i < 6; i++){
        printf("Point %d: (%lf, %lf)\n\n", i+1, pointStack.points[i].x, pointStack.points[i].y);
    }
        
    //EXPECTED (counterclockwise)): {0, 0}, {1, 2}, {3, 3}, {5, 2}, {4, 0}, {2, -1}

    points[0].x = 0.0; points[0].y = 0.0;
    points[1].x = 4.0; points[1].y = 0.0;
    points[2].x = 4.0; points[2].y = 4.0;
    points[3].x = 0.0; points[3].y = 4.0;
    points[4].x = 2.0; points[4].y = 2.0;  // Inside point
    points[5].x = 2.0; points[5].y = 5.0;

    for (i = 0; i < 6; i++){
        temp = pop(&pointStack);
    }

    graham_scan(&pointStack, points, size);

    for (i = 0; i < 6; i++){
        printf("Point %d: (%lf, %lf)\n", i+1, pointStack.points[i].x, pointStack.points[i].y);
    }
    printf("Top of stack: (%lf, %lf)", top(&pointStack).x, top(&pointStack).y);
    //EXPECTED: (0.0, 0.0), (4.0, 0.0), (4.0, 4.0), (2.0, 5.0), (0.0, 4.0)
    return 0;
}