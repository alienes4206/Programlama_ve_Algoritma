#include <stdio.h>
int main(void)
{
    int x;
    printf("\n");
    for (int j = 0; j <= 9; j++)
    {
        for (int i = 0; i <= 9; i++)
        {
            x = j * i;
            printf("%d X %d = %d\n", j, i, x);
        }
        printf("\n");
    }
    printf("\n");
}
