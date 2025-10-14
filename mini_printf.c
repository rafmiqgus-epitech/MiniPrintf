/*
** EPITECH PROJECT, 2025
** mini_printf.c
** File description:
** mini version of printf
*/

#include <stdarg.h>
#include "include/my.h"
#include "include/mini_printf.h"
#include <stddef.h>
#include <stdlib.h>
#include <unistd.h>

static size_t get_format_size(const char *format, va_list list)
{
    size_t size = 0;

    for (size_t i = 0; format[i]; i++) {
        if (invalid_flag_check(&format[i])) {
            return 0;
        }
        if (format[i] == '%') {
            size += get_flag_size(format[i + 1], list);
            i++;
        } else {
            size++;
        }
    }
    return size;
}

static void free_all(char *res, va_list args, va_list args_tmp)
{
    va_end(args);
    va_end(args_tmp);
    free(res);
}

static void fill_buffer(char *res, const char *format, va_list args)
{
    for (int i = 0; format[i]; i++) {
        if (format[i] == '%') {
            my_strcat(res, get_flag_str(format[i + 1], args));
            i++;
        } else {
            my_strncat(res, &format[i], 1);
        }
    }
}

int mini_printf(const char *format, ...)
{
    va_list args;
    va_list args_tmp;
    char *res;
    size_t output_size;

    va_start(args, format);
    va_start(args_tmp, format);
    output_size = get_format_size(format, args_tmp);
    res = malloc(output_size + 1);
    if (!res) {
        free_all(res, args, args_tmp);
        return -1;
    }
    res[0] = '\0';
    fill_buffer(res, format, args);
    (void)write(1, res, my_strlen(res));
    free_all(res, args, args_tmp);
    return output_size;
}
