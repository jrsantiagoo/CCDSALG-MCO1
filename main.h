#ifndef POINTS_H
#define POINTS_H

#define MAX 32768
//90 degrees in radians
#define RAD_OF_90 90 * (3.14159265358979323846 / 180)

typedef struct
{
    double  x, //x-coordinate
            y, //y-coordinate
            angle; //angle created relative to an anchor point
} pointsType;

#endif