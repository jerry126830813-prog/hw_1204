#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100 

void stringReverse(const char* sPtr);

int main(void)
{
    char string[MAX_SIZE];

    printf("Enter a string (max %d characters, including spaces): ", MAX_SIZE - 1);

    if (scanf("%99[^\n]", string) == 1)
    {
        printf("\nOriginal string: %s\n", string);
        printf("Reversed string: ");

        stringReverse(string);

        printf("\n");
    }
    else
    {
        printf("\nNo input received.\n");
    }

    while (getchar() != '\n' && !feof(stdin));

    system("pause");
    return 0;
}

void stringReverse(const char* sPtr)
{
    if (*sPtr == '\0')
    {
        return;
    }
    else
    {
        stringReverse(sPtr + 1);
        printf("%c", *sPtr);
    }
}