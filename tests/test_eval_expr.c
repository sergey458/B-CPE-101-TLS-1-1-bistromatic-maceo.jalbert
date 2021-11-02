/*
** EPITECH PROJECT, 2021
** tests
** File description:
** test functions used in eval expr
*/

#include <criterion/criterion.h>
#include "../include/bistromatic.h"

void fill_operator(char **nb1, char **nb2);

Test(base_fct, fill_operator)
{
    char *nbr1 = "123";
    char *nbr2 = "12";

    fill_operator(&nbr1, &nbr2);
    cr_assert_eq(nbr2, "012");
}
