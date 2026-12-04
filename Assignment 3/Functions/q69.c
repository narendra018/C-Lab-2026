#include <stdio.h>

struct book
{
    int id;
    char name[50];
    float price;
};

void read(struct book *b)
{
    printf("Enter book ID, name and price: ");
    scanf("%d %s %f", &b->id, b->name, &b->price);

    printf("\nBook Information\n");
    printf("ID = %d\n", b->id);
    printf("Name = %s\n", b->name);
    printf("Price = %.2f\n", b->price);
}

int main()
{
    struct book b;

    read(&b);

    return 0;
}