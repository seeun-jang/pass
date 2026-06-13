#include <stdio.h>

int main(void)
{
    // 위쪽: 별이 1개부터 5개까지 증가
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    // 아래쪽: 별이 4개부터 1개까지 감소
    for (int i = 4; i > 0; i--)
    {
        for (int j = 0; j < i; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}