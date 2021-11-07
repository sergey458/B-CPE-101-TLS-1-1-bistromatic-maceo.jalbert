/*
** EPITECH PROJECT, 2021
** eval_expr
** File description:
** main function
*/

#include "include/my.h"
#include "include/bistromatic.h"

char *eval_expr(char *base, char *ops, char *expr, unsigned int size)
{
    expr = deciphering(base, expr);
    expr = spliter(expr);
    return expr;
}
