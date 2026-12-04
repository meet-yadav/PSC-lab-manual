#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;

    fp = fopen("abc.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }

    printf("Enter characters (Press # to stop): ");

    while((ch = getchar()) != '#')
    {
        fputc(ch, fp);
    }

    fclose(fp);

    fp = fopen("abc.txt", "r");

    printf("\nContents of File:\n");

    while((ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(fp);

    return 0;
}