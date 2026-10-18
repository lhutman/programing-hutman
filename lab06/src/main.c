#include <stdio.h>
#include <stdlib.h>

int main() {
    char input[100];

    // Масиви слів для перетворення чисел у рядок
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

    // Нескінченний цикл роботи програми
    while (1) {

        printf("\nВведіть число від 0 до 9999 (або q для виходу): ");

        // Зчитування введеного рядка
        scanf("%99s", input);

        // Перевірка на завершення програми
        if (input[0] == 'q' && input[1] == '\0') {
            printf("Програму завершено.\n");
            break;
        }

        int number;

        // Перевірка, чи введене значення є числом
        if (sscanf(input, "%d", &number) != 1) {
            printf("Помилка! Введіть дійсне число\n");
            continue;
        }

        // Перевірка допустимого діапазону
        if (number < 0 || number > 9999) {
            printf("Помилка! Введіть число від 0 до 9999\n");
            continue;
        }

        // Окремий випадок для нуля
        if (number == 0) {
            printf("zero\n");
            continue;
        }

        // Виділяємо окремі розряди числа
        int thousands = number / 1000;
        int hundreds = (number % 1000) / 100;
        int lastTwo = number % 100;
        int ten = lastTwo / 10;
        int one = lastTwo % 10;

        printf("Результат: ");

        // Обробка тисяч
        if (thousands > 0) {
            printf("%s thousand ", ones[thousands]);
        }

        // Обробка сотень
        if (hundreds > 0) {
            printf("%s hundred ", ones[hundreds]);
        }

        /*
            Обробка останніх двох цифр.

            Якщо число від 10 до 19,
            використовуємо спеціальний масив teens.
        */
        if (lastTwo >= 10 && lastTwo <= 19) {
            printf("%s", teens[lastTwo - 10]);
        }

        // Якщо число 20 і більше
        else if (lastTwo >= 20) {

            printf("%s", tens[ten]);

            if (one != 0) {
                printf(" %s", ones[one]);
            }
        }

        // Якщо залишилася лише одиниця
        else if (lastTwo > 0) {
            printf("%s", ones[one]);
        }

        printf("\n");
    }

    return 0;
}
