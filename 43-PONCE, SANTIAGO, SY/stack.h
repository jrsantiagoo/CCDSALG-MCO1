#ifndef STACK_H
#define STACK_H
#include "main.h"

/*  The struct that represents a stack of points
    on a Cartesian Plane.
    @param points The array of points
    @param top The index of the element at the top of the stack
    @param nextToTop The index of the element second from the top of the stack
*/
typedef struct 
{
    pointsType points[MAX];
    int        top, 
               nextToTop;
} stack;

void create(stack *st);
void push(stack *st, pointsType);
int isFull(stack *st);
int isEmpty(stack *st);
pointsType pop(stack *st);
pointsType top(stack *st);
pointsType nextToTop(stack *st);
#endif