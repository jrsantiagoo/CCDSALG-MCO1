/*  Programmer: Ponce
    Code Tester: Ponce, Santiago, Sy
*/

#include "stack.h"
#include <stdio.h>

/*  Creates a stack and initializes
    its top and nextToTop values to
    -1 and -2 respectively.
    @param st The address of the stack to be created
    @return void
*/
void create(stack *st)
{
    st->top = -1;
    st->nextToTop = -2;
}

/*  Checks if a stack is full.
    @param st The address of the stack
    @return 0 if the stack is not full, 1 if the stack is full
*/
int isFull(stack *st)
{
    return st->top >= MAX-1;
}

/*  Checks if a stack is empty.
    @param st The address of the stack
    @return 0 if the stack is not empty, 1 if the stack is empty
*/
int isEmpty(stack *st)
{
    return st->top <= -1;
}

/*  Adds an element to the top of the stack.
    @param st The address of the stack
    @param point The point to be added
    @return void
*/
void push(stack *st, pointsType point)
{
    if (isFull(st))
        printf("Overflow error\n");
    else
    {
        st->top++;
        st->nextToTop++;
        st->points[st->top] = point;
    }
}

/*  Removes an element from the top of the stack.
    @param st The address of the stack
    @return The point popped
*/
pointsType pop(stack *st)
{
    pointsType temp;

    temp.x = 0;
    temp.y = 0;
    temp.angle = 0;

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
        return temp;
    }

}

/*  Gets the top element of the stack.
    @param st The address of the stack
    @return The point at the top of the stack
*/
pointsType top(stack *st)
{
    return st->points[st->top];
}

/*  Gets the element second from the top of the stack.
    @param st The address of the stack
    @return The point second from the top of the stack
*/
pointsType nextToTop(stack *st)
{
    return st->points[st->nextToTop];
}