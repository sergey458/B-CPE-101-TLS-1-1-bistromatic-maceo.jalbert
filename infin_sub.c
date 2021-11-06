/*
** EPITECH PROJECT, 2021
** infin_sub
** File description:
** do substraction operation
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

static char *initialize_sub(char **l_opp, char **r_opp)
{
    long len = 0;
    char *result = NULL;

    len = my_strlen(*l_opp) + my_strlen(*r_opp);
    result = do_str_malloc(len);
    my_memset(result, '0', len);
    fill_operator(l_opp, r_opp);
    *l_opp = my_revstr(*l_opp);
    *r_opp = my_revstr(*r_opp);
    return result;
}

char *unsigned_sub(char *l_opp, char *r_opp, char base_last)
{
    char *result = NULL;
    int index = 0;
    int ret = 0;

    result = initialize_sub(&l_opp, &r_opp);
    for (index = 0; l_opp[index] != '\0'; index++) {
        result[index] = l_opp[index] - r_opp[index] - ret + '0';
        if (result[index] < '0') {
            ret = 1;
            result[index] += base_last - '0' + 1;
        } else {
            ret = 0;
        }
    }
    result = my_revstr(result);
    result = rem_zero(result, 1, '2');
    if (ret == 1)
        result[0]  = '-';
    else
        result[0] = '+';
    return result;
}

char *infin_sub(char *l_opp, char *r_opp, char base_last)
{
    char *result = NULL;
    char ret_sign = '+';

    if (is_nbr(l_opp[0]) == 0) {
        write(2, "error: (in set_rem_sign) not a nbr", 35);
        exit(EXIT_USAGE);
    }
    if (l_opp[0] == '-' && r_opp[0] == '-') {
        sort_without_sign(&l_opp, &r_opp, &ret_sign);
        result = unsigned_sub(&r_opp[1], &l_opp[1], base_last);
        if (result[0] == '-')
            result = set_sign(result, '+');
        else
            result = set_sign(result, '-');
        return result;
    }
    if (l_opp[0] == '-' && is_nbr(r_opp[0]) == '2') {
        result = unsigned_add(&l_opp[1], r_opp, base_last);
        result = set_sign(result, '-');
        return result;
    }
    if (is_nbr(l_opp[0]) == '2' && r_opp[0] == '-') {
        result = unsigned_add(l_opp, &r_opp[1], base_last);
        result = set_sign(result, '+');
        return result;
    }
    sort_without_sign(&l_opp, &r_opp, &ret_sign);
    result = unsigned_sub(r_opp, l_opp, base_last);
    if (ret_sign == '-')
        ret_sign = '+';
    else
        ret_sign = '-';
    result = set_sign(result, ret_sign);
    return result;
}
