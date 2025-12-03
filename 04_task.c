#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    printf(" Enter the number of elements : ");
    scanf("%d",&n);
    int *arr = (int *)calloc(n,sizeof(int));
    if (arr == NULL)
    {
        printf("Memory allocation failed \n");
        return 1;
    }
    printf("Values after we use  calloc:\n");
    for (int i = 0; i < n; i++)
       { 
        printf("%d ", arr[i]);
    }
    printf("\n");

    for (int i = 0; i<n; i++)
    {
        arr[i]=i+1;
        printf("%d ", arr[i]);
    }
    free(arr); // Free the allocated memory
      
    arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL)
    {
        printf("Memory allocation failed \n");
        return 1;
    }
    printf("\n");
    for (int i = 0; i<n; i++)
    {
        arr[i]=i+2;
        printf("%d ", arr[i]);
    }
    free(arr);


    return 0;
}