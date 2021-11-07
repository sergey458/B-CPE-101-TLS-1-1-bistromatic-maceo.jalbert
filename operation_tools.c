/*
** EPITECH PROJECT, 2021
** operation tools
** File description:
** pack of fct for operations
*/

#include "include/my.h"
#include "include/bistromatic.h"
#include <stdlib.h>
#include <unistd.h>

char *set_sign(char *str_nb, char sign)
{
    if (sign == '-') {
        str_nb = rem_zero(str_nb, 1, '2');
        str_nb[0] = '-';
        return str_nb;
    } else if (sign == '+') {
        str_nb = rem_zero(str_nb, 0, '2');
        return str_nb;
    } else {
        write(2, "error : not a sign", 19);
        exit(EXIT_USAGE);
    }
}

char base_last(char *base)
{
    char result = 0;
    int len = 0;

    len = my_strlen(base);
    result = len + '0' - 1;
}
