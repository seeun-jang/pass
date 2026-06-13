#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>   // 랜덤 숫자 사용
#include <time.h>     // 현재 시간 사용

int main()
{
    srand(time(NULL)); // 랜덤 숫자 초기화

    int num1 = rand() % 100 + 1; // 1~100 사이 랜덤 숫자
    int num2;
    int chances = 5; // 기회 5번

    printf("1~100 사이의 랜덤한 숫자를 정했습니다.\n");
    printf("총 %d번의 기회가 주어집니다!\n\n", chances);

    // 기회가 0보다 클 때 반복
    while (chances > 0)
    {
        printf("남은 기회: %d번\n", chances);
        printf("숫자를 맞춰보세요: ");
        scanf("%d", &num2);

        if (num1 == num2)
        {
            printf("정답!\n");
            break;
        }
        else if (num1 > num2)
        {
            printf("Up!\n\n");
        }
        else
        {
            printf("Down!\n\n");
        }

        chances--; // 틀리면 기회 1회 감소
    }

    // 기회를 모두 사용했을 때
    if (chances == 0)
    {
        printf("기회를 모두 소진했습니다. 정답은 %d였습니다!\n", num1);
    }

    return 0;
}