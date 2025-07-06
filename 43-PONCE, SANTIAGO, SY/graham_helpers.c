/*  Programmer: Ponce, Santiago
    Code Tester: Ponce, Santiago, Sy
*/

#include "graham_helpers.h"

/*  Finds the lowest point in an array of points.
    @param points The array of points
    @param n The number of points
    @return The index of the lowest point
*/
int findLowestPoint(pointsType points[], int n)
{
    int i, 
        min = 0;

    for(i = 0; i < n; i++)
    {
        //select lowest point(i.e. lowest y-coordinate)
        if(points[i].y < points[min].y)
            min = i;
        //select left most point if y-coordinates are the same (i.e. lowest x-coordinate)
        else if(points[i].y == points[min].y && points[i].x < points[min].x)
            min = i;
    }

    return min;
}

/*  Calculates the polar angles made by the anchor point (the first
    point in the array) and the rest of the points in the array.
    @param points The array of points
    @param n The number of points
    @return void
*/
void calculateAngles(pointsType points[], int n)
{
    int     i;
    double  x, y;

    //anchor point will have an angle of 0 by default
    points[0].angle = 0;
    for(i = 1; i < n; i++)
    {
        //when a point is at the same level as the anchor point
        if(points[i].y == points[0].y)
        {
            points[i].angle = 0;
        }
        //when a point is directly above the anchor point
        else if(points[i].x == points[0].x)
        {
            points[i].angle = RAD_OF_90;
        }
        //calculate angle using tan^-1 or atan2 as defined in math.h
        else
        {
            x = points[i].x - points[0].x;
            y = points[i].y - points[0].y;
            points[i].angle = atan2(y, x);           
        }
    }
}

/*  Checks if a point C makes a clockwise or counter-clockwise
    turn relative to two other points A and B. This is done by calculating the
    determinant of the three points
    @param A The first point
    @param B The second point
    @param C The third point to be checked
    @return 0 if it is clockwise or straight, 1 if it is or counterclockwise
*/
int ccw(pointsType A, pointsType B, pointsType C)
{
    double determinant = (B.x - A.x) * (C.y - A.y) - (B.y - A.y) * (C.x - A.x); 

    if (determinant <= 0) // checks if determinant is negative, which means that the three points are oriented clockwise or colinear
        return 0;
    return 1; // returns 1 when counterclockwise
}   