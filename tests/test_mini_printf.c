/*
** EPITECH PROJECT, 2025
** test_mini_printf.c
** File description:
** test file for mini printf
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "../include/mini_printf.h"
#include "../include/my.h"
#include <stdio.h>

void redirect_all_std(void)
{
    cr_redirect_stdout();
    cr_redirect_stderr();
}

Test(mini_printf, test_char, .init = redirect_all_std)
{
    mini_printf("%c", 'A');
    cr_assert_stdout_eq_str("A");
}

Test(mini_printf, test_string, .init = redirect_all_std)
{
    mini_printf("%s", "Hello");
    cr_assert_stdout_eq_str("Hello");
}

Test(mini_printf, test_int_positive, .init = redirect_all_std)
{
    mini_printf("%d", 42);
    cr_assert_stdout_eq_str("42");
}

Test(mini_printf, test_int_negative, .init = redirect_all_std)
{
    mini_printf("%d", -42);
    cr_assert_stdout_eq_str("-42");
}

Test(mini_printf, test_int_zero, .init = redirect_all_std)
{
    mini_printf("%d", 0);
    cr_assert_stdout_eq_str("0");
}

Test(mini_printf, test_i_format, .init = redirect_all_std)
{
    mini_printf("%i", 100);
    cr_assert_stdout_eq_str("100");
}

Test(mini_printf, test_plain_text, .init = redirect_all_std)
{
    mini_printf("Hello World");
    cr_assert_stdout_eq_str("Hello World");
}

Test(mini_printf, test_empty_format, .init = redirect_all_std)
{
    mini_printf("");
    cr_assert_stdout_eq_str("");
}

Test(mini_printf, test_mixed_formats, .init = redirect_all_std)
{
    mini_printf("%c %s %d %i %%", 'A', "test", 42, -10);
    cr_assert_stdout_eq_str("A test 42 -10 %");
}

Test(mini_printf, test_format_with_text, .init = redirect_all_std)
{
    mini_printf("Hello %s, you have %d messages", "Alice", 5);
    cr_assert_stdout_eq_str("Hello Alice, you have 5 messages");
}

Test(mini_printf, test_consecutive_formats, .init = redirect_all_std)
{
    mini_printf("%d%d%d", 1, 2, 3);
    cr_assert_stdout_eq_str("123");
}

Test(mini_printf, test_format_at_end, .init = redirect_all_std)
{
    mini_printf("Result: %d", 100);
    cr_assert_stdout_eq_str("Result: 100");
}

Test(mini_printf, test_percent_escape, .init = redirect_all_std)
{
    mini_printf("%%");
    cr_assert_stdout_eq_str("%");
}

Test(mini_printf, test_multiple_percent_escapes, .init = redirect_all_std)
{
    mini_printf("%%%%");
    cr_assert_stdout_eq_str("%%");
}

Test(mini_printf, test_percent_with_text, .init = redirect_all_std)
{
    mini_printf("100%% complete");
    cr_assert_stdout_eq_str("100% complete");
}

Test(mini_printf, test_percent_with_formats, .init = redirect_all_std)
{
    mini_printf("Progress: %d%% of %d", 50, 100);
    cr_assert_stdout_eq_str("Progress: 50% of 100");
}

Test(mini_printf, test_return_value)
{
    char *str = "test";
    int ret = mini_printf("test");
    printf("%d", ret);

    cr_assert_eq(ret, my_strlen(str));
}
