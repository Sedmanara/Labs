#include <stdio.h>
#include <math.h>
#define _CRT_NO_SECURE_WARNINGS

void task1(void)
{
    printf("Завдання №1\n");

    double a = 0, b = 9, x, y, size, sum = 0.0;
    int step, i;

    printf("Введи кількість кроків:\n");
    scanf("%d", &step);

    size = (b - a) / step;

    for (i = 0; i < step; i++)
    {
        x = a + size * (i + 0.5);
        y = (x + 1) / sqrt(x);
        sum += y * size;
    }
    printf("Значення інтегралу: %lf\n", sum);
}
    int comparison(int num[], int numbers, int left, int right)
{
    int count = 0;
    int i;
    for ( i = 0; i < numbers; i++)
    {
        if (num[i] >= left && num[i] <= right)
        {
            count++;
        }
        
    }
    
    
    return count;
}
void task2(void)
{
    printf("Завдання №2 \n");
    int num[100];
    int A, B, i, numbers;

    printf("Введіть кількість чисел: \n");
    scanf("%d", &numbers);

       if (numbers < 1 || numbers > 100)
    {
        printf("Кількість має бути від 1 до 100.\n");
        return;
    }

    for ( i = 0; i <numbers ; i++)
    {
        printf("Введи число: ");
        scanf("%d", &num[i]);
    }

    
}

void task3(void)
{
    // Здесь будет задание 3
}

void task4(void)
{
    // Здесь будет задание 4
}

void task5(void)
{
    // Здесь будет задание 5
}

int main(void)
{
    int choice;

    printf("Виберіть завдання від 1 до 5: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            task1();
            break;

        case 2:
            task2();
            break;

        case 3:
            task3();
            break;

        case 4:
            task4();
            break;

        case 5:
            task5();
            break;

        default:
            printf("Такого завдання немає.\n");
    }

    return 0;
}