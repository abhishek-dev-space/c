#include <stdio.h>

void input(int b[10]);

int main()
{
    int i, a[10];

    input(a);

    for(i = 0; i < 10; i++)
        printf("%d ", a[i]);

    return 0;
}

void input(int b[10])
{
    int i;

    for(i = 0; i < 10; i++)
    {
        printf("Enter a number: ");
        scanf("%d", &b[i]);
    }
}