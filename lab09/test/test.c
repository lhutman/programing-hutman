/**
 * @file test.c
 * @brief Модульні тести перетворення чисел на слова.
 */

#include <check.h>
#include <stdlib.h>

#include "../src/lib.h"

// Тест 1. Перевірка нуля
START_TEST(test_zero)
{
    char result[100];

    ck_assert_int_eq(
        numberToWords(0, result, sizeof(result)), 0
    );

    ck_assert_str_eq(result, "zero");
}
END_TEST

// Тест 2. Перевірка одиниць
START_TEST(test_ones)
{
    char result[100];

    numberToWords(7, result, sizeof(result));

    ck_assert_str_eq(result, "seven");
}
END_TEST

// Тест 3. Перевірка чисел від 10 до 19
START_TEST(test_teens)
{
    char result[100];

    numberToWords(15, result, sizeof(result));

    ck_assert_str_eq(result, "fifteen");
}
END_TEST

// Тест 4. Перевірка десятків
START_TEST(test_tens)
{
    char result[100];

    numberToWords(40, result, sizeof(result));

    ck_assert_str_eq(result, "forty");
}
END_TEST

// Тест 5. Перевірка сотень
START_TEST(test_hundreds)
{
    char result[100];

    numberToWords(123, result, sizeof(result));

    ck_assert_str_eq(
        result, "one hundred twenty three"
    );
}
END_TEST

// Тест 6. Перевірка тисяч
START_TEST(test_thousands)
{
    char result[100];

    numberToWords(4311, result, sizeof(result));

    ck_assert_str_eq(
        result, "four thousand three hundred eleven"
    );
}
END_TEST

// Тест 7. Перевірка максимального числа
START_TEST(test_max_number)
{
    char result[100];

    numberToWords(9999, result, sizeof(result));

    ck_assert_str_eq(
        result,
        "nine thousand nine hundred ninety nine"
    );
}
END_TEST

// Тест 8. Перевірка від'ємного числа
START_TEST(test_negative)
{
    char result[100];

    ck_assert_int_eq(
        numberToWords(-1, result, sizeof(result)), -1
    );
}
END_TEST

// Тест 9. Перевірка числа більше 9999
START_TEST(test_out_of_range)
{
    char result[100];

    ck_assert_int_eq(
        numberToWords(10000, result, sizeof(result)), -1
    );
}
END_TEST

// Тест 10. Перевірка малого буфера
START_TEST(test_small_buffer)
{
    char result[5];

    ck_assert_int_eq(
        numberToWords(123, result, sizeof(result)), -1
    );
}
END_TEST

// Створення набору тестів
Suite *number_suite(void)
{
    Suite *s;
    TCase *tc_core;

    s = suite_create("Number To Words");

    tc_core = tcase_create("Core");

    tcase_add_test(tc_core, test_zero);
    tcase_add_test(tc_core, test_ones);
    tcase_add_test(tc_core, test_teens);
    tcase_add_test(tc_core, test_tens);
    tcase_add_test(tc_core, test_hundreds);
    tcase_add_test(tc_core, test_thousands);
    tcase_add_test(tc_core, test_max_number);
    tcase_add_test(tc_core, test_negative);
    tcase_add_test(tc_core, test_out_of_range);
    tcase_add_test(tc_core, test_small_buffer);

    suite_add_tcase(s, tc_core);

    return s;
}

// Запуск тестів
int main(void)
{
    int failed;

    Suite *s = number_suite();

    SRunner *sr = srunner_create(s);

    srunner_run_all(sr, CK_NORMAL);

    failed = srunner_ntests_failed(sr);

    srunner_free(sr);

    return (failed == 0) ? EXIT_SUCCESS : EXIT_FAILURE;
}
