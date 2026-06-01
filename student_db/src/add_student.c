#include <stdio.h>
#include "../include/student.h"

void addStudent()
{
    FILE *fp;
    struct Student s;

    fp = fopen("students.txt", "a");

    printf("Enter ID: ");
    scanf("%d", &s.id);

    printf("Enter Name: ");
    scanf("%s", s.name);

    fprintf(fp, "%d %s\n", s.id, s.name);

    fclose(fp);

    printf("Student Added Successfully\n");
}
