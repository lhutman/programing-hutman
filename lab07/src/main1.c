#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*
    Функція перевіряє,
    чи є число досконалим.

    Повертає:
    1 - якщо число досконале;
    0 - якщо число не досконале.
*/
int isPerfectNumber(int n)
{
    int sum = 0;
    int i;

    /*
        Знаходимо суму всіх власних дільників числа.
        Власними називаються всі дільники,
        крім самого числа.
    */
    for (i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            sum += i;
        }
    }

    return (sum == n);
}

/*
    Функція перевіряє,
    чи є рядок коректним цілим числом.
*/
int isValidNumber(char str[], int *number)
{
    char extra;

    if (sscanf(str, "%d%c", number, &extra) == 1)
    {
        return 1;
    }

    return 0;
}

int main(int argc, char *argv[])
{
    char input[100];
    int n;

    printf("=== Демонстрація роботи функції ===\n\n");

    /* Виклик функції з фіксованими даними */

    printf("Число 6: ");
    if (isPerfectNumber(6))
        printf("досконале\n");
    else
        printf("не досконале\n");

    printf("Число 12: ");
    if (isPerfectNumber(12))
        printf("досконале\n");
    else
        printf("не досконале\n");

    /* Виклик функції з випадковим числом */

    srandom(time(NULL));

    int randomNumber = random() % 1000 + 1;

    printf("\nВипадкове число %d: ", randomNumber);

    if (isPerfectNumber(randomNumber))
        printf("досконале\n");
    else
        printf("не досконале\n");

    /* Обробка аргументів командного рядка */

    if (argc > 1)
    {
        int cmdNumber;

        if (!isValidNumber(argv[1], &cmdNumber))
        {
            printf("\nПомилка! Аргумент командного рядка "
                   "має бути цілим числом.\n");
        }
        else if (cmdNumber <= 0)
        {
            printf("\nПомилка! Аргумент має бути додатним числом.\n");
        }
        else
        {
            printf("\nЧисло з командного рядка %d: ", cmdNumber);

            if (isPerfectNumber(cmdNumber))
                printf("досконале\n");
            else
                printf("не досконале\n");
        }
    }
    else
    {
        /*
            Якщо аргумент не передано,
            використовуємо значення за замовчуванням.
        */

        int defaultNumber = 28;

        printf("\nАргумент командного рядка не передано.\n");
        printf("Використовується число за замовчуванням %d: ",
               defaultNumber);

        if (isPerfectNumber(defaultNumber))
            printf("досконале\n");
        else
            printf("не досконале\n");
    }

    /* Основний цикл роботи програми */

    while (1)
    {
        printf("\nВведіть число (або q для виходу): ");

        scanf("%99s", input);

        /* Завершення програми */

        if (input[0] == 'q' && input[1] == '\0')
        {
            printf("Програму завершено.\n");
            break;
        }

        /* Перевірка правильності введення */

        if (!isValidNumber(input, &n))
        {
            printf("Помилка! Введіть дійсне число\n");
            continue;
        }

        /* Перевірка додатності числа */

        if (n <= 0)
        {
            printf("Число повинно бути додатним.\n");
            continue;
        }

        /* Виклик функції перевірки */

        if (isPerfectNumber(n))
        {
            printf("Число є досконалим\n");
        }
        else
        {
            printf("Число не є досконалим\n");
        }
    }

    return 0;
}
