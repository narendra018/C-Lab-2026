#include <stdio.h>

int vowel(char ch) {
    if (ch == 'a' || ch == 'e' || ch == 'i' ||
        ch == 'o' || ch == 'u' ||
        ch == 'A' || ch == 'E' || ch == 'I' ||
        ch == 'O' || ch == 'U') {
        return 1;
    }

    return 0;
}

int main() {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if (vowel(ch))
        printf("Vowel");
    else
        printf("Not a vowel");

    return 0;
}