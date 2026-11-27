/*
Q142: Store details of 5 students in an array of structures and print all.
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
    struct Student students[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        scanf("%49s", students[i].name);
        scanf("%d", &students[i].roll_no);
        scanf("%f", &students[i].marks);
    }

    printf("Name\tRoll\tMarks\n");

    for (i = 0; i < 5; i++)
    {
        printf("%s\t%d\t%.2f\n",
               students[i].name,
               students[i].roll_no,
               students[i].marks);
    }

    return 0;
}
