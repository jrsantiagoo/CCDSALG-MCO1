#include <stdio.h>
//#include "main.h" temporarily commented para no error sa compilation
//#include "sort.c" 
//#include "sort.h"
//#include "stack.c"
#include "graham_scan1.c"

int main()
{
    pointsType points[MAX];
    int numPoints;
    //stack pointStack;

    //TESTING ANGLE CALCULATION
    points[0].x = 0;
    points[0].y = 0;
    points[1].x = -5;
    points[1].y = 1;
    points[2].x = 1;
    points[2].y = 2;
    numPoints = 3;

    calculateAngles(points, numPoints);

    for(int i = 0; i < numPoints; i++)
    {
        printf("Angle %d: %lf\n", i + 1, points[i].angle);
    }

    /* TESTING STACKS
    pointsType temp;
    
    //create(&pointStack);
    //below should indicate stack is empty
    if (isEmpty(&pointStack))
        printf("Stack currently empty\n");
    temp = pop(&pointStack); //underflow error

    // I assume we do a for loop for the n number of point elements, pero ill test for now with only a few
    pointsType point1;
    point1.x = 1.0;
    point1.y = 2.0;
    pointsType point2;
    point1.x = 3.0;
    point1.y = 4.0;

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
        printf("Stack currently empty\n");
    else  
        printf("Stack currently with elements\n");

    */
    return 0;
}