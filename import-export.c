#include "import-export.h"

/*  Exports an array of points to a text file.
    @param points The array of points to be exported
    @param numPoints The number of points
    @return void
*/
void export(pointsType points[], int numPoints)
{
    FILE *fp;
    char fileName[31];
    int i;
    do
    {
        printf("Enter filename (including extension): ");
        scanf("%30s", fileName);

        if (strlen(fileName) >= 30)
                printf("Filename is too long, maximum of 30 characters only.\n");
    }
    while (strlen(fileName) >= 30);

    printf("\n Exporting...");

    fp = fopen(fileName, "wt");
    if (fp == NULL) {
        printf("Failed to open file for writing.\n");
        return;
    }
    fprintf(fp, "%d\n", numPoints);

    for (i = 0; i < numPoints; i++) {
        fprintf(fp, "%f   %f\n", points[i].x, points[i].y);
    }
    printf("Successfully Exported!");
    fclose(fp);
}

/*  Imports an array of points from a text file.
    @param points The array where the points will be stored
    @param numPoints The address of the number of points
    @return void
*/
void import (pointsType points[], int *numPoints)
{
    FILE *fp;
    char fileName[31];
    int //eofFound = 0,
        count = 0;

    do
    {
        printf("Enter filename (including extension): ");
        scanf("%30s", fileName);

        if (strlen(fileName) >= 30)
                printf("Filename is too long, maximum of 30 characters only.\n");
    }
    while (strlen(fileName) >= 30);

    fp = fopen(fileName, "rt");
    if (fp == NULL) {
        printf("Could not open file.\n");
        return;
    }

    fscanf(fp, "%d", numPoints);
    while (count < *numPoints && fscanf(fp, "%lf   %lf", &points[count].x, &points[count].y) == 2) 
    {
        count++;
    }
    if (count != *numPoints) 
    {
        printf("only %d lines were read", count);
    }
    fclose(fp);
    printf("Successfully imported %d points.", count);
}