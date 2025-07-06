/*  Programmer: Santiago, Sy
    Code Tester: Ponce, Santiago, Sy
*/

#include "sort.h"

/*  Swaps the positions of 2 points in an array.
    @param pointA The address of the first point
    @param pointB The address of the second point
    @return void
*/
void swapPoints(pointsType *pointA, pointsType *pointB)
{
    pointsType temp;

    temp = *pointA;
    *pointA = *pointB;
    *pointB = temp;
}

// SLOW: Selection sort

/*  Sorts an array of points based on their 
    polar angle using the selection sort algorithm.
    @param points The array of points
    @param n The number of points
    @return void
*/
void selectionSort(pointsType points[], int n)
{
    int i, 
        j, 
        min;

    for(i = 0; i < n - 1; i++)
    {
        min = i;
        for(j = i + 1; j < n; j++)
        { //select point with smallest angle
            if(points[j].angle < points[min].angle)
                min = j;

            //when multiple points have the same angle
            else if(points[j].angle == points[min].angle)
            {//when multiple points are directly above the anchor point
                if(points[j].angle == RAD_OF_90)
                { //select closer point to anchor point
                    if(points[j].y < points[min].y)
                        min = j;
                }
                else if(points[j].angle < RAD_OF_90)
                { //select closer point to anchor point
                    if(points[j].x < points[min].x)
                        min = j;
                }
                else if(points[j].angle > RAD_OF_90)
                { //select closer point to anchor point
                    if(points[j].x > points[min].x)
                        min = j;
                }
            }
        }
        
        if(min != i)
            swapPoints(&points[i], &points[min]);
    }
}

// FAST: Quick Sort

//Start by calling quicksortrecursive in main with parameters (points, 0, n-1)

/*  Sorts an array of points based on their 
    polar angle using the quick sort algorithm.
    @param points The array of points
    @param min The lowest index of the part of an array to be sorted
    @param min The highest index of the part of an array to be sorted
    @return void
*/
void quicksortrecursive(pointsType points[], int min, int max)
{
    if (min < max)
    {
        int pivot = partition(points, min, max);
        //sort elements on the left side of the pivot
        quicksortrecursive(points, min, pivot - 1);
        //sort elements on the right side of the pivot
        quicksortrecursive(points, pivot + 1, max);
    }
}

/*  Selects the last element of a partition of an array as
    the pivot and places elements greater than it to its left
    and elements lesser than it to its right
    @param points The array of points
    @param min The lowest index of the part of an array to be sorted
    @param min The highest index of the part of an array to be sorted
    @return void
*/
int partition(pointsType points[], int min, int max)
{
    double  pivot = points[max].angle; //select the angle of the last element as the pivot
    int     i = min,
            j;
    
    for (j = min; j < max; j++)
    {
        //when angle is the same as the pivot
        if(points[j].angle == pivot)
        {//when multiple points are directly above the anchor point
            if(points[j].angle == RAD_OF_90)
            {//place lower points first
                if(points[j].y < points[max].y)
                {
                    swapPoints(&points[i], &points[j]);
                    i++;
                }
            }
            //place closer points first
            else if(points[j].angle < RAD_OF_90)
            {
                if(points[j].x < points[max].x)
                {
                    swapPoints(&points[i], &points[j]);
                    i++;
                }
            }
            //place closer points first
            else if(points[j].angle > RAD_OF_90)
            {
                if(points[j].x > points[max].x)
                {
                    swapPoints(&points[i], &points[j]);
                    i++;
                }
            }
        }
        //when angle is less than the pivot
        else if (points[j].angle < pivot)
        {
            swapPoints(&points[i], &points[j]);
            i++;
        }
    }

    // place the pivot in its correct position
    swapPoints(&points[i], &points[max]);

    return i;
}