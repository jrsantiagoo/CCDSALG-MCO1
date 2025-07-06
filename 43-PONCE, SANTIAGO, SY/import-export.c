/*  Programmer: Sy
    Code Tester: Ponce, Santiago, Sy
*/

#include "import-export.h"

/*  Exports an array of points cointaining the
    vertices of a convex hull to a text file.
    @param points The array of points to be exported
    @param numPoints The number of points
    @return void
*/
void export(pointsType points[], int numPoints)
{
    FILE *fp;
    char fileName[31];
    int i;

    printf("EXPORT\n");
    do
    {
        printf("Enter filename (including extension): ");
        scanf("%30s", fileName);

        if (strlen(fileName) >= 30)
            printf("Filename is too long, maximum of 30 characters only.\n");
    }
    while(strlen(fileName) >= 30);

    printf("\nExporting...");

    fp = fopen(fileName, "wt");
    if (fp != NULL) 
    {
        fprintf(fp, "%d\n", numPoints); //write number of points

        for (i = 0; i < numPoints; i++) //write coordinates of points
            fprintf(fp, "%lf   %lf\n", points[i].x, points[i].y);
        
        fclose(fp);
        printf("Successfully Exported!\n");
    }
    else 
        printf("Failed to open file for writing.\n");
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
    int  count = 0;

    printf("IMPORT\n");
    do
    {
        printf("Enter filename (including extension): ");
        scanf("%30s", fileName);

        if (strlen(fileName) >= 30)
            printf("Filename is too long, maximum of 30 characters only.\n");
    }
    while(strlen(fileName) >= 30);

    fp = fopen(fileName, "rt");
    if (fp != NULL) 
    {
        fscanf(fp, "%d", numPoints); //read number of points
        //read coordinates
        while (count < *numPoints && fscanf(fp, "%lf   %lf", &points[count].x, &points[count].y) == 2) 
        {
            count++; //count number of points read
        }
        if (count != *numPoints) 
        {
            printf("\nOnly %d points were read.", count);
            *numPoints = count;
        }
        
        fclose(fp);
        printf("\nSuccessfully imported %d points.\n", count);
    }
    else
        printf("\nCould not open file.\n");
}