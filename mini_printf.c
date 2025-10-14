/*
** EPITECH PROJECT, 2025
** disp_stdarg.c
** File description:
** Displays either a string, a int or a char.
*/
#include <stdio.h>
#include <stdarg.h>
#include "include/my.h"

void type(const char *format, int i, va_list list)
{
    if (format[i + 1] == 'i')
        my_put_nbr(va_arg(list, int));
    if (format[i + 1] == 'c')
        my_putchar(va_arg(list, int));
    if (format[i + 1] == 's')
        my_putstr(va_arg(list, char *));
    if (format[i + 1] == 'd')
        my_put_nbr(va_arg(list, int));
}

void verif_pourcent(const char *format, int i)
{
    if (format[i - 1] == ' ')
        my_putchar('%');
    if (format[i + 2] == ' ') {
        my_putchar('%');
        my_putchar(' ');
    }
}

void verif(const char *format, int i)
{
    if (format[i] == '\\' || format[i + 1] == 'n')
        my_putchar('\n');
    if (format[i] == '%' && format[i + 1] == '%')
        verif_pourcent(format, i);
}

int mini_printf(const char *format, ...)
{
    va_list list;

    va_start(list, format);
    for (int i = 0; format[i] != '\0'; i++) {
        if (format[i] == '%' || format[i - 1] == '%') {
            type(format, i, list);
        } else
            my_putchar(format[i]);
        verif(format, i);
    }
    va_end(list);
    return 0;
}
