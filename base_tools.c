/*
** EPITECH PROJECT, 2021
** base tools
** File description:
** base fonctions for infi_add
*/

#include "include/my.h"
#include "include/bistromatic.h"
#include <stdlib.h>

char *do_str_malloc(int len)
{
    char *result = NULL;

    result = malloc(sizeof(char) * (len + 1));
    if (result == 0) {
        my_putstr(ERROR_MSG);
        exit(EXIT_MALLOC);
    }
    return result;
}

char is_nbr(char nbr)
{
    if (nbr >= '0' && nbr <= '9')
        return '2';
    if (nbr == '-' | nbr == '+')
        return '1';
    return '0';
}

// remove '0' up to spacing before the nb ('1' for digits & '2' for sign) 
char *rem_zero(char *nbr, int spacing, char limit)
{
    int i = 0;

    for (i; (is_nbr(nbr[i]) < limit | nbr[i] == '0') && nbr[i] != '\0' ; i++);
    if (i - spacing < 0)
        return nbr;
    return &nbr[i - spacing];
}

// fill nb with 0 up to length2
static char *set_zero(int length1, int length2, char *nb)
{
    char *result = NULL;

    int diff = length2 - length1;
    int index = diff;

    result = do_str_malloc(length2 - 1);
    my_memset(result, '0', length2);
    while (index < length2) {
        result[index] = nb[index - diff];
        index++;
    }
    return result;
}

// choose wich nb to fil with 0
void fill_operator(char **nb1, char **nb2)
{
    int length1 = 0;
    int length2 = 0;

    length1 = my_strlen(*nb1);
    length2 = my_strlen(*nb2);
    if (length1 < length2)
        *nb1 = set_zero(length1, length2, *nb1);
    else
        *nb2 = set_zero(length2, length1, *nb2);
}
