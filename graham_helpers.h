#include <math.h>
#include "main.h"

int findLowestPoint(pointsType points[], int n);
void calculateAngles(pointsType points[], int n);
int CCW(pointsType A, pointsType B, pointsType C);