#ifndef POINTS_H
#define POINTS_H

#define MAX 32768
#define RAD_OF_90 90 * (3.14159265358979323846 / 180)

typedef struct
{
    double  x,
            y,
            angle;
} pointsType;

#endif