#include <stdio.h>

int main() {
int n;

printf("Введіть тризначне число: ");

if (scanf("%d", &n) != 1 || n < 100 || n > 999) {
printf("Помилка! Введіть трьохзначне число");
return 1;
}

int first = n / 100;
int last = n % 10;

if (last == 0) {
printf("Помилка! Остання цифра не може дорівнювати нулю");
return 1;
}

double res = (double)first / last;

// Обрізання до 2 знаків після коми
res = (int)(res * 100) / 100.0;

printf("Результат: %.2f", res);

return 0;
}
