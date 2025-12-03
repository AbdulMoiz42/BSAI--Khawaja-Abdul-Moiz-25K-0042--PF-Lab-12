#include <stdio.h>
#include <stdlib.h>

struct Student
{
    char name[20];
    float marks;
};

int main()
{
    int n;
    struct Student *s;

    printf("Enter number of students: ");
    scanf("%d",&n);

    s = (struct Student *)malloc(n * sizeof(struct Student));

    for (int i = 0; i < n; i++)
    {
        printf("\nStudent %d name: ", i+1);
        scanf("%s",s[i].name);

        printf("Enter Marks of student: ");
        scanf("%f",&s[i].marks);
    }

    printf("\nStudents scoring more than 75:\n");

    for (int i = 0; i < n; i++)
    {
        if (s[i].marks > 75)
            printf("%s     -> %.2f\n", s[i].name, s[i].marks);
    }

    free(s);

    return 0;
}
