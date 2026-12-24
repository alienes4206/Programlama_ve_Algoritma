#include <stdio.h>

int main(void)
{
    for (int i = 0; i <= 10; i++)
    {
        for (int b = 0; b < 10 - i; b++)
        {
            printf(" ");
        }
        for (int j = 0; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}