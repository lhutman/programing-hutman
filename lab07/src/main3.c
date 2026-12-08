#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*
    Функція перевіряє,
    чи є число досконалим
    за допомогою циклу do-while.
*/
int isPerfectNumber(int n)
{
    int sum = 0;
    int i = 1;

    do
    {
        if (n % i == 0)
        {
            sum += i;
        }

        i++;

    } while (i < n);

    return (sum == n);
}

/*
    Перевірка правильності введення числа.
*/
int isValidNumber(char str[], int *number)
{
    char extra;

    return sscanf(str, "%d%c", number, &extra) == 1;
}

int main(int argc, char *argv[])
{
    char input[100];
    int n;

    printf("=== Демонстрація роботи функції ===\n\n");

    printf("Число 6: %s\n",
           isPerfectNumber(6) ?
           "досконале" : "не досконале");

    printf("Число 12: %s\n",
           isPerfectNumber(12) ?
           "досконале" : "не досконале");

    srandom(time(NULL));

    int randomNumber = random() % 1000 + 1;

    printf("Випадкове число %d: %s\n",
           randomNumber,
           isPerfectNumber(randomNumber) ?
           "досконале" : "не досконале");

    if (argc > 1)
    {
        int cmdNumber;

        if (!isValidNumber(argv[1], &cmdNumber))
        {
            printf("Помилка! Некоректний аргумент.\n");
        }
        else
        {
            printf("Аргумент командного рядка %d: %s\n",
                   cmdNumber,
                   isPerfectNumber(cmdNumber) ?
                   "досконале" : "не досконале");
        }
    }
    else
    {
        int defaultNumber = 28;

        printf("Аргумент не передано.\n");
        printf("Значення за замовчуванням %d: %s\n",
               defaultNumber,
               isPerfectNumber(defaultNumber) ?
               "досконале" : "не досконале");
    }

    while (1)
    {
        printf("\nВведіть число (або q для виходу): ");

        scanf("%99s", input);

        if (input[0] == 'q' && input[1] == '\0')
        {
            printf("Програму завершено.\n");
            break;
        }

        if (!isValidNumber(input, &n))
        {
            printf("Помилка! Введіть дійсне число\n");
            continue;
        }

        if (n <= 0)
        {
            printf("Число повинно бути додатним.\n");
            continue;
        }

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
