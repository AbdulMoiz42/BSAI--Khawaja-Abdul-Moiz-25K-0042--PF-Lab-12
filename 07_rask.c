#include <stdio.h>
#include <string.h>


int isPalindrome(char str[], int start, int end)
{
    // base condition
    if (start >= end)
        return 1;

    char left = str[start];
    char right = str[end];

    // compare
    if (left != right)
        return 0;

    
    return isPalindrome(str, start + 1, end - 1);
}

int main()
{
    char word[50];

    printf("Enter a word: ");
    scanf(" %[^\n]",word);

    if (isPalindrome(word, 0, strlen(word) - 1))
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}
