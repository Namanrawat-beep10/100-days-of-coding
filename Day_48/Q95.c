/*
Q95: Check if one string is a rotation of another.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char firstString[200];
    char secondString[200];
    char combinedString[400];

    printf("Enter first string: ");
    fgets(firstString, sizeof(firstString), stdin);

    printf("Enter second string: ");
    fgets(secondString, sizeof(secondString), stdin);

    firstString[strcspn(firstString, "\n")] = '\0';
    secondString[strcspn(secondString, "\n")] = '\0';

    if (strlen(firstString) != strlen(secondString))
    {
        printf("Not rotation\n");
        return 0;
    }

    strcpy(combinedString, firstString);
    strcat(combinedString, firstString);

    if (strstr(combinedString, secondString) != NULL)
    {
        printf("Rotation\n");
    }
    else
    {
        printf("Not rotation\n");
    }

    return 0;
}
