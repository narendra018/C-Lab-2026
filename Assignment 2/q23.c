#include <stdio.h>

struct book {
    char name[100];
    char author[100];
    float price;
};

void read(struct book b[], int i) {
    printf("Enter book name: ");
    scanf(" %[^\n]", b[i].name);

    printf("Enter author name: ");
    scanf(" %[^\n]", b[i].author);

    printf("Enter price: ");
    scanf("%f", &b[i].price);
}

void display(struct book b) {
    printf("\nBook Name: %s", b.name);
    printf("\nAuthor: %s", b.author);
    printf("\nPrice: %.2f", b.price);
}

int main() {
    struct book b;

    read(&b, 0);
    display(b);

    return 0;
}