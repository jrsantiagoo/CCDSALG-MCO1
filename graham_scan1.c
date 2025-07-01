#include "graham_scan1.h"

/*  Finds the points of the vertices of the convex hull of a 
    given set of points and pushes these points onto a 
    stack using the Graham Scan algorithm.
    @param st The address of the stack of the vertices of the convex hull
    @param points The array containing the given set of points
    @param n The number of points
    @return void
*/
void graham_scan(stack *st, pointsType points[], int n)
{
    int lowest_point_ind;

    lowest_point_ind = findLowestPoint(points, n);
    if(lowest_point_ind != 0)
        swapPoints(&points[0], &points[lowest_point_ind]);
    calculateAngles(points, n);
    selectionSort(points, n);

    push(st, points[0]);
    push(st, points[1]);

    //to be continued
}