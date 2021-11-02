/*
** EPITECH PROJECT, 2021
** my_atoi
** File description:
** my_atoi is based on the fct atoi
*/

#include "include/my.h"

int my_atoi(char *str_nbr)
{
    int indent = 1;
    int result = 0;
    int length = 0;

    length = my_strlen(str_nbr);
    for (length -= 1; length >= 0; length--) {
        result += (str_nbr[length] - '0') * indent;
        indent *= 10;
    }
    return result;
}
