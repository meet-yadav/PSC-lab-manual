#include <stdio.h>

int main()
{
    FILE *fp;
    int n, num, i, sum = 0;
    float avg;

    fp = fopen("number.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter %d integer numbers:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }

    fclose(fp);

    fp = fopen("number.txt", "r");

    printf("\nNumbers from file:\n");

    for(i = 0; i < n; i++)
    {
        fscanf(fp, "%d", &num);
        printf("%d ", num);
        sum = sum + num;
    }

    avg = (float)sum / n;

    printf("\n\nSum = %d", sum);
    printf("\nAverage = %.2f", avg);

    fclose(fp);

    return 0;
}