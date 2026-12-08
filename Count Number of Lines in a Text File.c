#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int count = 0;

    fp = fopen("input.txt", "r");

    if (fp == NULL)
    {
        printf("File not found.");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        if (ch == '\n')
        {
            count++;
        }
    }

    fclose(fp);

    printf("Number of lines = %d\n", count);

    return 0;
}
