/*
Q143: Find and print the student with the highest marks.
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
    struct Student students[100];
    int n;
    int i;
    int topperIndex = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%49s", students[i].name);
        scanf("%d", &students[i].roll_no);
        scanf("%f", &students[i].marks);

        if (i > 0 && students[i].marks > students[topperIndex].marks)
        {
            topperIndex = i;
        }
    }

    printf("Topper: %s (Marks: %.0f)\n",
           students[topperIndex].name,
           students[topperIndex].marks);

    return 0;
}
