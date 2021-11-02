/*
** EPITECH PROJECT, 2021
** parentheses manager
** File description:
** pack of functions to manage parentheses
*/

#include "include/my.h"
#include "include/bistromatic.h"
#include <stddef.h>

int find_back_par(char *expr, int index)
{
    while (expr[index] != ')')
        index++;
    return index;
}

char *parentheses_opp(char *base, char *ops, char *expr, int size)
{
    int start = 0;
    int end = 0;
    char *result = NULL;

    size -= 1;
    while (size >= 0) {
        if (expr[size] == '(') {
            start = size;
            end = find_back_par(expr, size);
            result = eval_expr(base, ops, &expr[start + 1], end - start - 1);
        }
    }
}
