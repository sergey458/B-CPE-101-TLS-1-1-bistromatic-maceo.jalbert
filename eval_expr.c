/*
** EPITECH PROJECT, 2021
** eval_expr
** File description:
** main function
*/

#include "include/my.h"
#include "include/bistromatic.h"

char *eval_expr(char const *base, char const *ops,
                char const *expr, unsigned int size)
{
    expr = deciphering(base, expr);
    expr = parentheses_opp(base, ops, expr, size);
    
    expr = strtonbr;
    return expr;
}
