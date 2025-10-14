/*
** EPITECH PROJECT, 2025
** size_fn.c
** File description:
** size calculations functions for mini printf.
*/

#include <stdarg.h>
#include <stdlib.h>
#include <unistd.h>
#include "include/mini_printf.h"

int invalid_flag_check(const char *format)
{
    if (format[0] == '%' && !(format[1] == 'c' ||
            format[1] == 's' ||
            format[1] == 'd' ||
            format[1] == 'i' ||
            format[1] == '%')) {
        return 1;
    }
    return 0;
}

size_t get_flag_size(char c, va_list list)
{
    size_t size = 0;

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
        case '%':
            size = 1;
            break;
    }
    return size;
}

static char *fill_char(char c)
{
    char *arg = malloc(sizeof(char) * 2);

    arg[1] = 0;
    arg[0] = c;
    return arg;
}

char *get_flag_str(char c, va_list list)
{
    char *arg = NULL;

    switch (c) {
        case 'c':
            arg = fill_char(va_arg(list, int));
            break;
        case 's':
            arg = va_arg(list, char *);
            break;
        case 'd':
        case 'i':
            arg = my_itoa(va_arg(list, int));
            break;
        case '%':
            arg = fill_char('%');
            break;
        default:
            return NULL;
    }
    return arg;
}
