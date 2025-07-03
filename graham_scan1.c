#include "graham_scan1.h"
#include "graham_helpers.c"
#include "sort.c"
#include "stack.c"

/*  Finds the points of the vertices of the convex hull of a 
    given set of points and pushes these points onto a 
    stack using the Graham Scan algorithm.
    @param st The address of the stack of the vertices of the convex hull
    @param points The array containing the given set of points
    @param n The number of points
    @return void
*/
void graham_scan1(stack *st, pointsType points[], int n)
{
    int lowest_point_ind, point_ind;
    pointsType popped; //for debugging
    lowest_point_ind = findLowestPoint(points, n);
    if(lowest_point_ind != 0)
        swapPoints(&points[0], &points[lowest_point_ind]);
    calculateAngles(points, n);
    selectionSort(points, n);

    push(st, points[0]);
    push(st, points[1]);
    point_ind = 2;
    while ( point_ind < n){ /*while loop functionality makes it so that if clockwise, 
                            it checks again after popping until counterclockwise,
                            and then moving on to the next point after*/
        printf("Current point: (%lf, %lf)\n", points[point_ind].x, points[point_ind].y);
        if (ccw(nextToTop(st), top(st), points[point_ind]) == 0){  //clockwise or straight
            popped = pop(st);
            printf("Popped point (%lf, %lf)\n", popped.x, popped.y);
        } 
        else {
            push(st, points[point_ind]);
            point_ind++;
        }
    }
}