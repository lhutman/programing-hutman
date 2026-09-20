#include <stdio.h>

int main() {
int number;
int firstDigit, lastDigit;
double result;

printf("Введіть тризначне число: ");
scanf("%d", &number);

firstDigit = number / 100; // перша цифра
lastDigit = number % 10; // остання цифра

if (lastDigit == 0) {
printf("Помилка: ділення на нуль неможливе.\n");
return 1;
}

result = (double)firstDigit / lastDigit;

// Обрізання до 2 знаків після коми
result = (int)(result * 100) / 100.0;

printf("Результат: %.2lf\n", result);

return 0;
}
