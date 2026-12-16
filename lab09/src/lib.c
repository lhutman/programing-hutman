/**
 * @file lib.c
 * @brief Перетворення чисел від 0 до 9999 на англійські слова.
 */

#include "lib.h"
#include <stdio.h>
#include <string.h>

/**
 * @brief Перетворює число на англійські слова.
 */
int numberToWords(int number, char *result, size_t size)
{
    // Масив одиниць
    const char *ones[] = {
        "", "one", "two", "three", "four",
        "five", "six", "seven", "eight", "nine"
    };

    // Масив чисел від 10 до 19
    const char *teens[] = {
        "ten", "eleven", "twelve", "thirteen", "fourteen",
        "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"
    };

    // Масив десятків
    const char *tens[] = {
        "", "", "twenty", "thirty", "forty",
        "fifty", "sixty", "seventy", "eighty", "ninety"
    };

    // Перевірка правильності числа та буфера
    if (number < 0 || number > 9999 ||
        result == NULL || size == 0)
    {
        return -1;
    }

    // Очищення рядка результату
    result[0] = '\0';

    // Обробка нуля
    if (number == 0)
    {
        if (snprintf(result, size, "zero") >= (int)size)
        {
            return -1;
        }

        return 0;
    }

    // Виділення розрядів числа
    int thousands = number / 1000;
    int hundreds = (number % 1000) / 100;
    int lastTwo = number % 100;

    // Тимчасовий буфер
    char temp[100] = "";

    // Обробка тисяч
    if (thousands > 0)
    {
        snprintf(temp, sizeof(temp),
                 "%s thousand", ones[thousands]);
    }

    // Обробка сотень
    if (hundreds > 0)
    {
        char part[50];

        snprintf(part, sizeof(part),
                 "%s hundred", ones[hundreds]);

        if (strlen(temp) > 0)
        {
            strcat(temp, " ");
        }

        strcat(temp, part);
    }

    // Обробка чисел від 10 до 19
    if (lastTwo >= 10 && lastTwo <= 19)
    {
        if (strlen(temp) > 0)
        {
            strcat(temp, " ");
        }

        strcat(temp, teens[lastTwo - 10]);
    }
    else
    {
        int ten = lastTwo / 10;
        int one = lastTwo % 10;

        // Обробка десятків
        if (lastTwo >= 20)
        {
            if (strlen(temp) > 0)
            {
                strcat(temp, " ");
            }

            strcat(temp, tens[ten]);

            // Обробка одиниць після десятків
            if (one > 0)
            {
                strcat(temp, " ");
                strcat(temp, ones[one]);
            }
        }
        else if (lastTwo > 0)
        {
            // Обробка чисел від 1 до 9
            if (strlen(temp) > 0)
            {
                strcat(temp, " ");
            }

            strcat(temp, ones[one]);
        }
    }

    // Запис результату в переданий буфер
    int written = snprintf(result, size, "%s", temp);

    if (written < 0 || (size_t)written >= size)
    {
        return -1;
    }

    return 0;
}
