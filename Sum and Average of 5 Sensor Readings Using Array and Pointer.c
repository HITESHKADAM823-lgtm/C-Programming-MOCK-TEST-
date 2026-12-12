
#include<stdio.h>
#include<conio.h>

void calculate(int *p)
{
    int sum = 0;
    float avg;
    int i;

    for(i = 0; i < 5; i++)
    {
        sum = sum + *(p + i);
    }

    avg = sum / 5.0;

    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f", avg);
}

void main()
{
    clrscr();

    int a[5];
    int i;

    printf("Enter 5 sensor readings:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    calculate(a);

    getch();
}