/*
** EPITECH PROJECT, 2025
** mini_printf.h
** File description:
** header file for mini printf project
*/

#ifndef MINI_PRINTF_H_
    #define MINI_PRINTF_H_
    #include <stdarg.h>
    #include <stddef.h>

int invalid_flag_check(const char *format);
size_t get_flag_size(char c, va_list list);
char *get_flag_str(char c, va_list list);
int mini_printf(const char *format, ...);
char *my_strncat(char *dest, char const *src, int nb);
int my_strlen(char const *str);
char *my_itoa(int nb);
size_t my_intlen(int nb);
char *my_strcat(char *dest, char const *src);

#endif
