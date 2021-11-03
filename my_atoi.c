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
    int first_index = 0;

    if (str_nbr[0] == '-')
        first_index = 1;
    length = my_strlen(str_nbr);
    for (length -= 1; length >= first_index; length--) {
        result += (str_nbr[length] - '0') * indent;
        indent *= 10;
    }
    if (str_nbr[0] == '-')
        result *= -1;
    return result;
}
