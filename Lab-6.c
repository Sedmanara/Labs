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
    int comparison(float num[], int numbers, float left, float right)
{
    int count = 0;
    int i;
    for ( i = 0; i < numbers; i++)
    {
        if (num[i] >= left && num[i] <= right)
        {
            count++;
            printf("%f ", num[i] );
        }
        
    }
    printf("\n");
    return count;

}
void task2(void)
{
    printf("Завдання №2 \n");
    int i, numbers; 
    float min, max, A, B, num[100];

    printf("Введіть кількість чисел: \n");
    scanf("%d", &numbers);

       if (numbers < 1 || numbers > 100)
    {
        printf("Кількість має бути від 1 до 100 \n");
        return;
    }

    for ( i = 0; i <numbers ; i++)
    {
        printf("Введи число: ");
        scanf("%f", &num[i]);
    }

    printf("Введіть A та B, де A < B: ");
    scanf("%f %f", &A, &B);

    if (A >= B)
    {
    printf("Помилка: A повинно бути менше B \n");
    return;
    }
    int leftcount = comparison(num, numbers, min, A);
    int result = comparison(num, numbers, A, B);
    int rightcount = comparison(num, numbers, B, max);
    min = num[0];
    max = num[0];
for (i = 1; i < numbers; i++)
{
    if (num[i] < min)
    {
        min = num[i];
    }

    if (num[i] > max)
    {
        max = num[i];
    }
}
    printf("%f \n", min);
    printf("%f \n", max);


    printf("Кількість чисел між A та B: %d\n", result);
    printf("Від мінімального числа до A: %d\n", leftcount);
    printf("Від B до максимального числа: %d\n", rightcount);

}
    void sorting( int matrix[][100], int M, int N)
    {
        int temp, j, i;
        int swapped;
        do
        {
        swapped = 0;
        i = 0;

        while ( i < M - 1 )
        {
            if (matrix[i][0] > matrix[i+1][0])
            {
                for ( j = 0; j < N; j++)
                {
                    temp = matrix[i][j];
                    matrix[i][j] = matrix[i+1][j];
                    matrix[i+1][j] = temp;
                }
                swapped = 1;
            }
            i++;
        }
        } while (swapped !=0);
    }
    void inputmatrix( int matrix[100][100], int M, int N)
    {
        int i, j;
    for (i = 0; i < M; i++)
{
    for (j = 0; j < N; j++)
    {
        scanf("%d", &matrix[i][j]);
    }
}
    }
      void Outputmatrix( int matrix[100][100], int M, int N)
    {
        int i, j;
  for ( i = 0; i < M; i++)
    {
        for ( j = 0; j < N; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
    }
void task3(void)
{
    printf("Завдання №3 \n");
    int matrix[100][100];
    int M, N;
    printf("Введіть розмір матриці M x N: \n");
    scanf("%d %d", &M, &N);
    if (M > 100 || N > 100 || M < 1 || N < 1)
    {
        printf("Введіть значення від 0 до 100");
        return;
    }
    
inputmatrix(matrix, M, N);
sorting(matrix, M, N);
Outputmatrix(matrix, M, N);
}

    void deleteword( char text[])
    {
     int i, j;
     char result[100];
     i = 0;
     j = 0;

     for (; text[i] != '\0'; i++)
     {
         if ( i % 2 != 0 && text[i] != ' ' && text[i-1] == ' ')
        {
            for (; text[i+1] != ' ' && text[i+1] != '\0'; i++)
            {
            
            }
            continue;
        }
        result[j] = text[i];
        j++;
        
     }
     result[j] = '\0';
     for (int k = 0; k <= j; k++)
    {
        text[k] = result[k];
    }
        
    }

void task4(void)
{
    printf("Завдання №4 \n");
    char text[100];
    printf("Введіть речення: \n");
    scanf(" %99[^\n]", text);
    deleteword(text);
    printf("%s", text);
   
}

    void Octnum(int number)
    {
        if ( number == 0)
        {
            return;
        }
        Octnum( number/8);
        printf("%d", number % 8);
    }

void task5(void)
{
    printf("Завдання №5 \n");
    int number;
    printf("Введіть число: \n");
    scanf("%d", &number);
    printf("Вісімкове число: ");
    Octnum(number);
    printf("\n");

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
            printf("Такого завдання немає \n");
    }

    return 0;
}