#include <stdio.h>

int main() {
    int a[3], b[3], temp;
    int i;

    printf("Enter first array:\n");
    for(i = 0; i < 3; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter second array:\n");
    for(i = 0; i < 3; i++) {
        scanf("%d", &b[i]);
    }

    for(i = 0; i < 3; i++) {
        temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }

    printf("First array after swapping:\n");
    for(i = 0; i < 3; i++) {
        printf("%d ", a[i]);
    }

    printf("\nSecond array after swapping:\n");
    for(i = 0; i < 3; i++) {
        printf("%d ", b[i]);
    }

    return 0;
}