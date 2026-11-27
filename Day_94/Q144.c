/*
Q144: Write a function that accepts a structure as parameter and prints its members.
*/
#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

void printStudent(struct Student student)
{
    printf("Name: %s | Roll: %d | Marks: %.0f\n",
           student.name, student.roll_no, student.marks);
}

int main()
{
    struct Student student;

    scanf("%49s", student.name);
    scanf("%d", &student.roll_no);
    scanf("%f", &student.marks);

    printStudent(student);

    return 0;
}
