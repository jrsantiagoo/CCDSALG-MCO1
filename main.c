#include <stdio.h>
#include <math.h>
//#include "main.h" temporarily commented para no error sa compilation
//#include "sort.c" 
//#include "sort.h"
#include "stack.c"

int main()
{
    //pointsType points[MAX];
    int numPoints;
    stack pointStack;
    create(&pointStack);
    // running some tests

    pointsType temp;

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
    return 0;
}