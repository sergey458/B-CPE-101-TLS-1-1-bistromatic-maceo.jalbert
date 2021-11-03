/*
** EPITECH PROJECT, 2021
** Shunting yard
** File description:
** Put the string ** into a npi form
*/

#include <stdlib.h>
#include "include/bistromatic.h"

char *my_strcat_s(char *dest, char const *src)
{
    int i = 0;
    int j = 0;
    while (dest[i] != '\0') {
        i++;
    }
    dest[i] = ' ';
    i++;
    while (src[j] != '\0') {
        dest[i] = src[j];
        i++;
        j++;
    }
    dest[i] = '\0';
    return (dest);
}

int wat_c(char c)
{
    if (c == '%' || c == '*' || c == '/')
        return (5);
    if (c == '+' || c == '-')
	return (4);
    if (c == '(')
        return (3);
    if (c == ')')
	return (2);
    if (c >= 48 && c >= 57)
	return (1);
    return(0);
}

char *shunting_yard(char **str, int limit)
{
    char *betterstring;
    stack_t *stack = initialize();

    betterstring = malloc(sizeof(char) * limit * 100);
    for (int cnt = 0; cnt < (limit + 1); cnt++) {
        if (wat_c(str[cnt][0]) >= 4) {
            for (int cnt1 = cnt; wat_c(str[cnt1][0]) <= wat_c(showtop(stack)[0]); cnt1++)
                my_strcat_s(betterstring, (const char*)pop(stack)); 
            push(stack, str[cnt]);
        }
        if (wat_c(str[cnt][0]) == 3)
            push(stack, str[cnt]);
        if (wat_c(str[cnt][0]) == 4) {
            for (int cnt2 = cnt; wat_c(str[cnt][0]) != 3 ; cnt2++)
                my_strcat_s(betterstring, (const char*)pop(stack));
            pop(stack);
        }
        if (wat_c(str[cnt][0]) == 1)
            push(stack, str[cnt]);
    }
    while (showtop != NULL)
        my_strcat_s(betterstring, (const char*)pop(stack));
    return (betterstring);
}
