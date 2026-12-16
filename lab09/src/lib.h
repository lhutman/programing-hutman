#ifndef LIB_H
#define LIB_H

#include <stddef.h>

/**
 * @file lib.h
 * @brief Функції перетворення чисел на англійські слова.
 */

/**
 * @brief Перетворює число на англійський текст.
 *
 * @param number Число від 0 до 9999.
 * @param result Буфер для результату.
 * @param size Розмір буфера.
 *
 * @return 0 у разі успіху.
 * @return -1 у разі помилки.
 */
int numberToWords(int number, char *result, size_t size);

#endif
