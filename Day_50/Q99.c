/*
Q99: Change the date format from dd/04/yyyy to dd-Apr-yyyy.
*/

#include <stdio.h>

int main(void)
{
    int day;
    int month;
    int year;

    const char *monthNames[] = {
        "",
        "Jan", "Feb", "Mar", "Apr",
        "May", "Jun", "Jul", "Aug",
        "Sep", "Oct", "Nov", "Dec"
    };

    printf("Enter date in dd/mm/yyyy format: ");

    if (scanf("%d/%d/%d", &day, &month, &year) != 3)
    {
        printf("Invalid date format.\n");
        return 0;
    }

    if (month < 1 || month > 12)
    {
        printf("Invalid month.\n");
        return 0;
    }

    printf("Converted date: %02d-%s-%04d\n", day, monthNames[month], year);

    return 0;
}
