#include "sort.h"

void swapPoints(pointsType *pointA, pointsType *pointB)
{
    pointsType temp;

    temp = *pointA;
    *pointA = *pointB;
    *pointB = temp;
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
                if(points[j].angle == RAD_OF_90)
                {
                    if(points[j].y > points[min].y)
                        min = j;
                }
                else if(points[j].x < points[min].x)
                    min = j;
            }
        }
        
        if(min != i)
            swapPoints(&points[i], &points[min]);
    }
}

// FAST: Quick Sort


//Start by calling quicksortrecursive in main with parameters (points, 0, n-1)
void quicksortrecursive(pointsType *points, int min, int max)
{
    if (min < max)
    {
        int pivot = partition(points, min, max);
        quicksortrecursive(points, min, pivot - 1);
        quicksortrecursive(points, pivot + 1, max);
    }
}

int partition(pointsType *points, int min, int max)
{
    double  pivot = points[max].angle;
    int     i = min,
            j;
    
    for (j = min; j < max; j++)
    {

        if (points[j].angle == pivot)
        {
            if (points[j].angle == RAD_OF_90)
            {
                if (points[j].y > points[max].y)
                {
                    swapPoints(&points[i], &points[j]);
                    i++;
                }
            }
            else
            {
                if (points[j].x < points[j].x)
                {
                    swapPoints(&points[i], &points[j]);
                    i++;
                }
            }
        }

        else if (points[j].angle < pivot)
        {
            swapPoints(&points[i], &points[j]);
            i++;
        }
    }

    swapPoints(&points[i], &points[max]);

    return i;
}