
#include <stdio.h>

int main()
{
    FILE *fp;
    char ch, prev = ' ';
    int characters = 0, words = 0, lines = 0;

    // Create file and write data
    fp = fopen("input.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be created");
        return 1;
    }

    printf("Enter text (press Ctrl+Z then Enter to stop):\n");

    while((ch = getchar()) != EOF)
    {
        fputc(ch, fp);
    }

    fclose(fp);

    // Open file in read mode
    fp = fopen("input.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        characters++;

        if(ch == '\n')
            lines++;

        if(ch != ' ' && ch != '\n' && ch != '\t' &&
           (prev == ' ' || prev == '\n' || prev == '\t'))
        {
            words++;
        }

        prev = ch;
    }

    if(characters > 0 && prev != '\n')
        lines++;

    printf("\nCharacters = %d", characters);
    printf("\nWords = %d", words);
    printf("\nLines = %d", lines);

    fclose(fp);

    return 0;
}
