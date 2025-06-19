#include "stack.h"
#include <stdio.h>

void create(stack *st){
    st->top = -1;
    st->nextToTop = -2;
}

int isFull(stack *st){
    return st->top >= MAX-1;
}

int isEmpty(stack *st){
    return st->top <= -1;
}


void push(stack *st, pointsType point){
    if (isFull(st))
        printf("Overflow error\n");
    else{
        st->top++;
        st->nextToTop++;
        st->points[st->top] = point;
        printf("Pushed\n");
    }
}

pointsType pop(stack *st){
    pointsType temp;
    if (isEmpty(st))
    {
        printf("Underflow error\n");
        return temp;
    } 
    else 
    {
        pointsType temp = st->points[st->top]; 
        st->top--;
        st->nextToTop--;
        printf("Popped\n");
        return temp;
    }

}
pointsType top(stack *st){
    return st->points[st->top];
}

pointsType nextToTop(stack *st){
    return st->points[st->nextToTop];
}