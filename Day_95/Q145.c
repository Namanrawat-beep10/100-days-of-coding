/*
Q145: Return a structure containing top student's details from a function.
*/
#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

struct Student findTopStudent(struct Student students[], int n)
{
    struct Student topStudent = students[0];
    int i;

    for (i = 1; i < n; i++)
    {
        if (students[i].marks > topStudent.marks)
        {
            topStudent = students[i];
        }
    }

    return topStudent;
}

int main()
{
    struct Student students[100];
    struct Student topStudent;
    int n;
    int i;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%49s", students[i].name);
        scanf("%d", &students[i].roll_no);
        scanf("%f", &students[i].marks);
    }

    topStudent = findTopStudent(students, n);

    printf("Top Student: %s | Roll: %d | Marks: %.0f\n",
           topStudent.name, topStudent.roll_no, topStudent.marks);

    return 0;
}
