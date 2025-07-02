#include "main.h"
#include "import-export.h"
#include <stdio.h>
#include <string.h>

void export(pointsType points[]){

    FILE *fp;
    char fileName[31];
    int i, j;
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
    fprintf(fp, "%d", j);

    for (i = 0; i < j; i++) {
        fprintf(fp, "%f   %f\n", points[i].x, points[i].y);
    }
    printf("Successfully Exported!");
    fclose(fp);
}

void importEntry(pointsType points, FILE fp)
{

}
void import (pointsType points[])
{
    FILE *fp;
    char fileName[31];
    int eofFound = 0;

        do
    {
        printf("Enter filename (including extension): ");
        scanf("%30s", fileName);

        if (strlen(fileName) >= 30)
                printf("Filename is too long, maximum of 30 characters only.\n");
    }
    while (strlen(fileName) >= 30);
    if ((fp = fopen(fileName, "rt")) != NULL) 
    {
        while (eofFound != 1) 
        {
            
        }
    
    }
}