#include <math.h>
#include "main.h"
#define PI 3.14159265358979323846

int findLowestPoint(pointsType points[], int n)
{
    int i, min = 0;

    for(i = 0; i < n; i++)
    {
        if(points[i].y < points[min].y)
            min = i;
        else if(points[i].y == points[min].y && points[i].x < points[min].x)
            min = i;
    }

    return min;
}

void calculateAngles(pointsType points[], int n)
{
    int i;
    double x, y;

    points[0].angle = 0;
    for(i = 1; i < n; i++)
    {
        if(points[i].y == points[0].y)
        {
            points[i].angle = 0;
        }
        else if(points[i].x == points[0].x)
        {
            points[i].angle = 90;
        }
        else
        {
            x = points[i].x - points[0].x;
            y = points[i].y - points[0].y;
            points[i].angle = atan2(y, x);           
        }
    }
}