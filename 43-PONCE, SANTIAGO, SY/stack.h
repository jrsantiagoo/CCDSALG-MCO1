#ifndef STACK_H
#define STACK_H
#include "main.h"

typedef struct 
{
    pointsType points[MAX];
    int top, nextToTop;
} stack;

void create(stack *st);
void push(stack *st, pointsType);
int isFull(stack *st);
int isEmpty(stack *st);
pointsType pop(stack *st);
pointsType top(stack *st);
pointsType nextToTop(stack *st);
#endif