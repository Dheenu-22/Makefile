#include <stdio.h>
#include <stdlib.h>
#include "../include/utils.h"

void displayFile(char filename[])
{
    FILE *fp;
    char ch;

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("File not found\n");
        return;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(fp);
}

void copyFile(char source[], char destination[])
{
    FILE *fp1;
    FILE *fp2;
    char ch;

    fp1 = fopen(source, "r");

    if (fp1 == NULL)
    {
        printf("Source file not found\n");
        return;
    }

    fp2 = fopen(destination, "w");

    while ((ch = fgetc(fp1)) != EOF)
    {
        fputc(ch, fp2);
    }

    fclose(fp1);
    fclose(fp2);

    printf("File copied successfully\n");
}
