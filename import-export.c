#include "main.h"
#include <stdio.h>
#include <string.h>
void export(pointsType points){

    FILE *fp;
    char fileName[31];
    int i, j;
    do
    {
        printf("Enter filename (including extension): ");
        scanf("%s", fileName);

        if (strlen(fileName) >= 30)
                printf("Filename is too long, maximum of 30 characters only.\n");
    }
    while (strlen(fileName) >= 30);

    printf("\n Exporting...");

    fp = fopen(fileName, "wt");
    fprintf(fp, "%s", j);
}