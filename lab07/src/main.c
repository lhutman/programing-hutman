#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*
    Функція перетворює число від 0 до 9999
    у його текстове представлення англійською мовою.
*/
void numberToWords(int number)
{
    char *ones[] = {
        "", "one", "two", "three", "four",
        "five", "six", "seven", "eight", "nine"
    };

    char *teens[] = {
        "ten", "eleven", "twelve", "thirteen", "fourteen",
        "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"
    };

    char *tens[] = {
        "", "", "twenty", "thirty", "forty",
        "fifty", "sixty", "seventy", "eighty", "ninety"
    };

    if (number == 0)
    {
        printf("zero\n");
        return;
    }

    int thousands = number / 1000;
    int hundreds = (number % 1000) / 100;
    int lastTwo = number % 100;

    if (thousands > 0)
    {
        printf("%s thousand ", ones[thousands]);
    }

    if (hundreds > 0)
    {
        printf("%s hundred ", ones[hundreds]);
    }

    if (lastTwo >= 10 && lastTwo <= 19)
    {
        printf("%s", teens[lastTwo - 10]);
    }
    else
    {
        int ten = lastTwo / 10;
        int one = lastTwo % 10;

        if (lastTwo >= 20)
        {
            printf("%s", tens[ten]);

            if (one > 0)
            {
                printf(" %s", ones[one]);
            }
        }
        else if (lastTwo > 0)
        {
            printf("%s", ones[one]);
        }
    }

    printf("\n");
}

int main(int argc, char *argv[])
{
    char input[100];
    int number;

    /* ---------- Демонстрація роботи функції ---------- */

    printf("Демонстрація роботи функції:\n");

    // Виклик функції з фіксованими даними
    printf("123 -> ");
    numberToWords(123);

    printf("4311 -> ");
    numberToWords(4311);

    /* ---------- Використання генератора випадкових чисел ---------- */

    srand(time(NULL));

    int randomNumber = rand() % 10000;

    printf("Випадкове число %d -> ", randomNumber);
    numberToWords(randomNumber);

    /* ---------- Використання аргументів командного рядка ---------- */

    int cmdNumber;

    if (argc > 1)
    {
        cmdNumber = atoi(argv[1]);

        if (cmdNumber >= 0 && cmdNumber <= 9999)
        {
            printf("Число з командного рядка %d -> ", cmdNumber);
            numberToWords(cmdNumber);
        }
        else
        {
            printf("Аргумент командного рядка повинен бути від 0 до 9999.\n");
        }
    }
    else
    {
        cmdNumber = 100;

        printf("Аргумент не передано.\n");
        printf("Використовується значення за замовчуванням %d -> ",
               cmdNumber);

        numberToWords(cmdNumber);
    }

    /* ---------- Введення користувача ---------- */

    while (1)
    {
        printf(
            "\nВведіть число від 0 до 9999 (або q для виходу): ");

        scanf("%99s", input);

        if (input[0] == 'q' && input[1] == '\0')
        {
            printf("Програму завершено.\n");
            break;
        }

        if (sscanf(input, "%d", &number) != 1)
        {
            printf("Помилка! Введіть дійсне число\n");
            continue;
        }

        if (number < 0 || number > 9999)
        {
            printf("Помилка! Введіть число від 0 до 9999\n");
            continue;
        }

        printf("Результат: ");
        numberToWords(number);
    }

    return 0;
}
