/*
Q98: Print initials of a name with the surname displayed in full.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[300];
    char *lastSpace;
    char *current;

    printf("Enter your full name: ");
    fgets(name, sizeof(name), stdin);

    name[strcspn(name, "\n")] = '\0';

    lastSpace = strrchr(name, ' ');

    if (lastSpace == NULL)
    {
        printf("%s\n", name);
        return 0;
    }

    printf("Formatted name: ");

    if (name[0] != ' ')
    {
        printf("%c.", name[0]);
    }

    for (current = name + 1; current < lastSpace; current++)
    {
        if (*(current - 1) == ' ' && *current != ' ')
        {
            printf("%c.", *current);
        }
    }

    printf(" %s\n", lastSpace + 1);

    return 0;
}
