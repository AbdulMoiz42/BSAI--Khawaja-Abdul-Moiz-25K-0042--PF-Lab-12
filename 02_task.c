#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    int size = 100;

    char *str = (char *)malloc(size * sizeof(char));

    printf("Enter a sentence: ");
    fgets(str, 100, stdin);

    printf("\nReversed string:\n");

    for (int i = strlen(str) - 1; i >= 0; i--)
        printf("%c", str[i]);

    free(str);

    return 0;
}
