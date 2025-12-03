#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define SIZE 20
int main()
{
   char str1[SIZE];
   char str2[SIZE];

   printf("Enter string 1:");
   scanf(" %[^\n]",str1);

   printf("Enter string 2:");
   scanf(" %[^\n]",str2);

   char *str3 = (char *)calloc(strlen(str1) + strlen(str2) + 1, sizeof(char));

   strcpy(str3,str1);
   strcat(str3,str2);
   
   printf("The concatenated string is %s",str3);

   free(str3);

   return 0;
}