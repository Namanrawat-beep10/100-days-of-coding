/*
Q96: Reverse each word in a sentence without changing the word order.
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char sentence[500];
    int length;
    int start = 0;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    sentence[strcspn(sentence, "\n")] = '\0';
    length = strlen(sentence);

    for (int i = 0; i <= length; i++)
    {
        if (sentence[i] == ' ' || sentence[i] == '\0')
        {
            int left = start;
            int right = i - 1;

            while (left < right)
            {
                char temp = sentence[left];
                sentence[left] = sentence[right];
                sentence[right] = temp;

                left++;
                right--;
            }

            start = i + 1;
        }
    }

    printf("Sentence after reversing each word: %s\n", sentence);

    return 0;
}
