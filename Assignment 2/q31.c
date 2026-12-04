#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int i = 0;

    printf("Enter first string: ");
    gets(str1);

    printf("Enter second string: ");
    gets(str2);

    while (str1[i] == str2[i] && str1[i] != '\0') {
        i++;
    }

    if (str1[i] == str2[i]) {
        printf("Both strings are equal");
    }
    else if (str1[i] > str2[i]) {
        printf("First string is greater");
    }
    else {
        printf("Second string is greater");
    }

    return 0;
}