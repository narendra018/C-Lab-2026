
#include <stdio.h>

int main()
{
    FILE *fp;
    int roll, n, i;
    char name[50];
    float marks;

    fp = fopen("SVNITSTUDENT.DAT", "a");

    if(fp == NULL)
    {
        printf("File cannot be created");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter roll number: ");
        scanf("%d", &roll);

        printf("Enter name: ");
        scanf("%49s", name);

        printf("Enter marks: ");
        scanf("%f", &marks);

        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }

    fclose(fp);

    printf("Data saved successfully!");

    return 0;
}
