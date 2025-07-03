#ifndef SORT_H
#define SORT_H
#include "main.h"


void swapPoints(pointsType *pointA, pointsType *pointB);
void selectionSort(pointsType points[], int n);

void quicksortrecursive(pointsType *points, int min, int max);
int partition(pointsType *points, int min, int max);
#endif