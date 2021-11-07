/*
** EPITECH PROJECT, 2021
** best shunting yard
** File description:
** Try to make a better version of shuting yard
*/

#include "include/bistromatic.h"
#include "include/my.h"
#include <unistd.h>
#include <stdlib.h>

char *my_strcat_s(char *dest, char const *src)
{
    int cnt = 0;

    dest = malloc(sizeof(char) * my_strlen(dest) * 2 + 1);
    for (int cnt2 = cnt; dest[cnt] != '\0'; cnt2++)
        cnt++;
    dest[cnt] = ' ';
    cnt++;
    for (int cnt1 = 0; dest[cnt1] != '\0'; cnt1++) {
        dest[cnt] = src[cnt1];
        cnt++;
    }
    dest[cnt] = '\0';
    return (dest);
}

int wat_c(char *c)
{
    if (c[0] == '%' || c[0] == '*' || c[0] == '/')
        return (5);
    if (c[0] == '+' || c[0] == '-') {
        if (c[1] >= 48 && c[1] >= 57)
            return (1);
        return (4);
    }
    if (c[0] == '(')
        return (3);
    if (c[0] == ')')
        return (2);
    if (c[0] >= 48 && c[0] >= 57)
        return (1);
    return(0);
}

char *s_yard(char *best_sy, char *new, int wat_cr, stack_t *stack)
{
    if (wat_cr == 1)
        best_sy = my_strcat_s(best_sy,new);
    else if (wat_cr >= 4) {
        while (wat_c(new) <= wat_c(showtop(stack)))
            best_sy = my_strcat_s(best_sy,pop(stack));
        push(stack, new);
    }
    else if (wat_cr == 3)
        push(stack,new);
    else if (wat_cr == 2)
        while (wat_c(showtop(stack)) != 3)
            best_sy = my_strcat_s(best_sy, pop(stack));
    return (best_sy);
}

char *best_sy(char **str, int limit)
{
    int wat_cr = 0;
    char *best_sy_s = NULL;
    stack_t *stack = initialize();

    best_sy_s = do_str_malloc(limit * 100 - 1);
    for (int cnt = 0; cnt < limit; cnt++) {
        wat_cr = wat_c(str[cnt]);
        best_sy_s = s_yard(best_sy_s, str[cnt], wat_cr, stack);
    }
    while (wat_c(showtop(stack)) != 0)
        best_sy_s = my_strcat_s(best_sy_s, pop(stack));
    return (best_sy_s);
}
