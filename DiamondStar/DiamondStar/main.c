#include <stdio.h>

int main(void)
{
    // 위쪽 삼각형
    for (int i = 0; i < 5; i++)
    {
        for (int j = 4; j > i; j--)
        {
            printf(" ");
        }

        for (int k = 1; k <= 2 * i + 1; k++)
        {
            printf("*");
        }

        printf("\n");
    }

    // 아래쪽 역삼각형
    for (int i = 3; i >= 0; i--)
    {
        for (int j = 4; j > i; j--)
        {
            printf(" ");
        }

        for (int k = 1; k <= 2 * i + 1; k++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
