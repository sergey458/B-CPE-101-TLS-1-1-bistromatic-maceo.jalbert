/*
** EPITECH PROJECT, 2021
** tests
** File description:
** test functions used in eval expr
*/

#include <criterion/criterion.h>
#include "../include/bistromatic.h"
#include "../include/my.h"

void fill_operator(char **nb1, char **nb2);

Test(base_fct, fill_operator_1)
{
    char *nbr1 = "123";
    char *nbr2 = "12";

    fill_operator(&nbr1, &nbr2);
    cr_assert_str_eq(nbr1, "123");
    cr_assert_str_eq(nbr2, "012");
}

Test(base_fct, fill_operator_2)
{
    char *nbr1 = "12";
    char *nbr2 = "123";

    fill_operator(&nbr1, &nbr2);
    cr_assert_str_eq(nbr1, "012");
    cr_assert_str_eq(nbr2, "123");
}
