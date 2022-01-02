/*
** EPITECH PROJECT, 2021
** bistro
** File description:
** bistro
*/

#include "bistromatic.h"
#include "bistromatic_lib.h"

void error_check_base(char const *base)
{
    int result = 0;
    
    if (base[0] != '0')
        result++;
    if (base[1] != '1')
        result++;
    if (base[2] != '2')
        result++;
    if (base[3] != '3')
        result++;
    if (base[4] != '4')
        result++;
    result = result + error_check_base_sec(base);
    if (result != 0)
        exit(84);
}

int error_check_base_sec(char const *base)
{
    int result = 0;
    
    if (base[5] != '5')
        result++;
    if (base[6] != '6')
        result++;
    if (base[7] != '7')
        result++;
    if (base[8] != '8')
        result++;
    if (base[9] != '9')
        result++;
    return (result);
}

void error_check_ops(char const *ops)
{
    int result = 0;

    if (ops[0] != '(')
        result++;
    if (ops[1] != ')')
        result++;
    if (ops[2] != '+')
        result++;
    if (ops[3] != '-')
        result++;
    if (ops[4] != '*')
        result++;
    if (ops[5] != '/')
        result++;
    if (ops[6] != '%')
        result++;
    if (result != 0)
        exit(84);
}

void good_char(char c)
{
    int result = 0;

    if (c >= 48 && c <= 57)
        result = 1;
    if (c == '(')
        result = 1;
    if (c == ')')
        result = 1;
    if (c == '+')
        result = 1;
    if (c == '-')
        result = 1;
    if (c == '*')
        result = 1;
    if (c == '/')
        result = 1;
    if (c == '%')
        result = 1;
    if (result != 1)
        exit(84);
}

void error_check_expr(char const *expr)
{
    for (int cnt = 0; expr[cnt] != '\0'; cnt++)
        good_char(expr[cnt]);
}

