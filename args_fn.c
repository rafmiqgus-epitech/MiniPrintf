/*
** EPITECH PROJECT, 2025
** size_fn.c
** File description:
** size calculations functions for mini printf.
*/

#include <stdarg.h>
#include <stdlib.h>
#include <unistd.h>
#include "include/my.h"

int invalid_flag_check(const char *format)
{
    if (format[0] == '%' && !(format[1] == 'c' ||
            format[1] == 's' ||
            format[1] == 'd' ||
            format[1] == 'i')) {
        return 1;
    }
    return 0;
}

static size_t count_int_digits(int n)
{
    size_t count = 0;

    if (n == 0)
        return 1;
    if (n < 0) {
        count++;
        n = -n;
    }
    while (n != 0) {
        n /= 10;
        count++;
    }
    return count;
}

size_t get_flag_size(char c, va_list list)
{
    size_t size = 0;
    int num;

    switch (c) {
        case 'c':
            va_arg(list, int);
            size = 1;
            break;
        case 's':
            size = my_strlen(va_arg(list, char *));
            break;
        case 'd':
        case 'i':
            size = my_intlen(va_arg(list, int));
            break;
        default:
            return size;
            break;
    }
    return size;
}

char *get_flag_str(char c, va_list list)
{
    char *arg = NULL;

    switch (c) {
        case 'c':
            arg = malloc(sizeof(char) * 2);
            arg[1] = 0;
            arg[0] = va_arg(list, int);
            break;
        case 's':
            arg = va_arg(list, char *);
            break;
        case 'd':
        case 'i':
            arg = my_itoa(va_arg(list, int));
            break;
        default:
            return NULL;
            break;
    }
    return arg;
}
