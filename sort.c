#include "main.h"

void swapPoints(pointsType pointA, pointsType pointB)
{
    pointsType temp;

    temp = pointA;
    pointA = pointB;
    pointB = temp;
}

// SLOW: Selection sort

void selectionSort(pointsType points[], int n)
{
    int i, j, min;

    for(i = 0; i < n - 1; i++)
    {
        min = i;
        for(j = i + 1; j < n; j++)
        {
            if(points[j].angle < points[min].angle)
                min = j;

            else if(points[j].angle == points[min].angle)
            {
                if(points[j].angle < 90 || points[j].angle > 90)
                    if(points[j].x < points[min].x)
                        min = j;
                
                else if(points[j].y > points[min].y)
                        min = j;
            }
        }
        
        if(min != i)
            swapPoints(points[i], points[min]);
    }
}

// FAST: Quick Sort

/*
    [insert code]
*/