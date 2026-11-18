/*
Q100: Print all sub-strings of a string.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char string[200];
    int length;

    printf("Enter a string: ");
    fgets(string, sizeof(string), stdin);

    string[strcspn(string, "\n")] = '\0';
    length = strlen(string);

    printf("All substrings are:\n");

    for (int start = 0; start < length; start++)
    {
        for (int end = start; end < length; end++)
        {
            for (int i = start; i <= end; i++)
            {
                printf("%c", string[i]);
            }

            printf("\n");
        }
    }

    return 0;
}
