#include "graham_scan2.h"
#include "graham_helpers.c"
#include "sort.c"
#include "stack.c"

/*  Finds the points of the vertices of the convex hull of a 
    given set of points and pushes these points onto a 
    stack using the Graham Scan algorithm (fast version).
    @param pointStack The address of the stack of the vertices of the convex hull
    @param points The array containing the given set of points
    @param numPoints The number of points
    @return void
*/
void graham_scan2(stack *pointStack, pointsType points[], int numPoints)
{
    int lowest_point_ind, point_ind;
    pointsType popped; //for debugging
    lowest_point_ind = findLowestPoint(points, numPoints);
    if(lowest_point_ind != 0)
        swapPoints(&points[0], &points[lowest_point_ind]);
    calculateAngles(points, numPoints);
    //only points after the anchor point need to be sorted
    quicksortrecursive(points, 1, numPoints - 1);

    //push first two points
    push(pointStack, points[0]);
    push(pointStack, points[1]);

    point_ind = 2;
    while (point_ind < numPoints)
    { /*while loop functionality makes it so that if clockwise, 
        it checks again after popping until counterclockwise,
        and then moving on to the next point after*/
        printf("Current point: (%lf, %lf)\n", points[point_ind].x, points[point_ind].y);
        
        if(pointStack->top == 0)
        { //only one point currently in stack
            push(pointStack, points[point_ind]);
            point_ind++;
        }
        else if (ccw(nextToTop(pointStack), top(pointStack), points[point_ind]) == 0)
        { //clockwise or straight
            popped = pop(pointStack);
            printf("Popped point (%lf, %lf)\n", popped.x, popped.y);
        } 
        else 
        { // counter-clockwise
            push(pointStack, points[point_ind]);
            point_ind++;
        }
    }

    if(ccw(nextToTop(pointStack), top(pointStack), points[0]) == 0)
    { // check if first point is colinear with the last two points
        popped = pop(pointStack);
        printf("Popped point (%lf, %lf)\n", popped.x, popped.y);
    }
}