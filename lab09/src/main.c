/**
 * @file main.c
 * @brief Основна програма перетворення чисел на слова.
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <errno.h>

#include "lib.h"

int main(int argc, char *argv[])
{
    char input[100];
    char result[100];

    int number;

    // Демонстрація роботи функції
    printf("Демонстрація роботи функції:\n");

    numberToWords(123, result, sizeof(result));
    printf("123 -> %s\n", result);

    numberToWords(4311, result, sizeof(result));
    printf("4311 -> %s\n", result);

    // Генерація випадкового числа
    srand((unsigned int)time(NULL));

    int randomNumber = rand() % 10000;

    numberToWords(randomNumber, result, sizeof(result));

    printf("Випадкове число %d -> %s\n",
           randomNumber, result);

    // Обробка аргументу командного рядка
    int cmdNumber;

    if (argc > 1)
    {
        char *endptr;

        errno = 0;

        long value = strtol(argv[1], &endptr, 10);

        // Перевірка коректності аргументу
        if (errno == 0 &&
            endptr != argv[1] &&
            *endptr == '\0' &&
            value >= 0 &&
            value <= 9999)
        {
            cmdNumber = (int)value;

            numberToWords(cmdNumber, result, sizeof(result));

            printf("Число з командного рядка %d -> %s\n",
                   cmdNumber, result);
        }
        else
        {
            printf("Помилка! Аргумент повинен бути "
                   "числом від 0 до 9999.\n");
        }
    }
    else
    {
        cmdNumber = 100;

        printf("Аргумент не передано.\n");

        numberToWords(cmdNumber, result, sizeof(result));

        printf("Значення за замовчуванням %d -> %s\n",
               cmdNumber, result);
    }

    // Цикл введення чисел користувачем
    while (1)
    {
        printf("\nВведіть число від 0 до 9999 "
               "(або q для виходу): ");

        if (scanf("%99s", input) != 1)
        {
            break;
        }

        // Вихід із програми
        if (strcmp(input, "q") == 0)
        {
            printf("Програму завершено.\n");
            break;
        }

        // Перевірка введеного числа
        char *endptr;

        errno = 0;

        long value = strtol(input, &endptr, 10);

        if (errno != 0 ||
            endptr == input ||
            *endptr != '\0')
        {
            printf("Помилка! Введіть ціле число.\n");
            continue;
        }

        if (value < 0 || value > 9999)
        {
            printf("Помилка! Введіть число від 0 до 9999.\n");
            continue;
        }

        number = (int)value;

        // Перетворення числа на слова
        if (numberToWords(number, result, sizeof(result)) == 0)
        {
            printf("Результат: %s\n", result);
        }
        else
        {
            printf("Помилка перетворення числа.\n");
        }
    }

    return 0;
}
