#ifndef STUDENT_H
#define STUDENT_H

struct Student
{
    int id;
    char name[50];
};

void addStudent();
void searchStudent();
void displayStudents();

#endif
