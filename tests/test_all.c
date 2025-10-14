/*
** EPITECH PROJECT, 2025
** disp_stdarg.c
** File description:
** Displays either a string, a int or a char.
*/
#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "../include/bsprintf.h"
#include "../myprintf.h"

void redirect_all_std(void)
{
    cr_redirect_stdout();
    cr_redirect_stderr();
}

Test(mini_printf, simple_string, .init = redirect_all_std)
{
    int nb = 21;
    char *str2 = "Epitech";
    char c = 'c';
    int bn = 2;

    mini_printf("The word %%%s%% has %i characters.\n %c %d", str2, nb, c, bn);
    cr_assert_stdout_eq_str("The word %Epitech% has 21 characters.\n c 2");
}
