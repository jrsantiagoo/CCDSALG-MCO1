#ifndef POINTS_H
#define POINTS_H

#define MAX 32768
//90 degrees in radians
#define RAD_OF_90 90 * (3.14159265358979323846 / 180)

/*  The struct that represents a point on a Cartesian Plane.
    @param x The x-coordinate
    @param y The y-coordinate
    @param angle The polar angle created by the point and an anchor point
*/
typedef struct
{
    double  x,
            y,
            angle;
} pointsType;

#endif