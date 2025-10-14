#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "../include/bsprintf.h"

void redirect_all_std(void)
{
    cr_redirect_stdout();
    cr_redirect_stderr();
}

Test(mini_printf, simple_string, .init = redirect_all_std)
{
    mini_printf (" hello world ") ;
    cr_assert_stdout_eq_str (" hello world ");
}
