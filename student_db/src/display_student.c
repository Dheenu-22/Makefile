#include <stdio.h>
#include "../include/student.h"

void displayStudents()
{
    FILE *fp;
    struct Student s;

    fp = fopen("students.txt", "r");

    while (fscanf(fp, "%d %s", &s.id, s.name) != EOF)
    {
        printf("ID: %d\tName: %s\n", s.id, s.name);
    }

    fclose(fp);
}
