/*
Q141: Define a structure Student with name, roll_no, and marks, then read and print one student's data.
*/
#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

int main()
{
    struct Student student;

    scanf("%49s", student.name);
    scanf("%d", &student.roll_no);
    scanf("%f", &student.marks);

    printf("Name: %s | Roll: %d | Marks: %.0f\n",
           student.name, student.roll_no, student.marks);

    return 0;
}
