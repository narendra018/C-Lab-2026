
#include <stdio.h>

struct student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    FILE *fp;
    struct student s;
    int n, i;

    fp = fopen("SVNITSTUDENT.DAT", "w");

    if(fp == NULL)
    {
        printf("File cannot be created");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter roll number, name and marks:\n");
        scanf("%d %49s %f", &s.roll, s.name, &s.marks);

        fprintf(fp, "%d %s %.2f\n",
                s.roll, s.name, s.marks);
    }

    fclose(fp);

    printf("Student records saved successfully");

    return 0;
}
