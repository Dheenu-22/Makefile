#include <stdio.h>
#include "../include/student.h"

void searchStudent()
{
    FILE *fp;
    struct Student s;
    int id;
    int found = 0;

    fp = fopen("students.txt", "r");

    printf("Enter ID to search: ");
    scanf("%d", &id);

    while (fscanf(fp, "%d %s", &s.id, s.name) != EOF)
    {
        if (s.id == id)
        {
            printf("ID: %d\n", s.id);
            printf("Name: %s\n", s.name);
            found = 1;
        }
    }

    if (found == 0)
    {
        printf("Student not found\n");
    }

    fclose(fp);
}
