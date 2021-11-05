/*
** EPITECH PROJECT, 2021
** infin_add
** File description:
** infin_add
*/

#include "include/my.h"
#include "include/bistromatic.h"
#include <stdlib.h>
#include <unistd.h>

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

char base_last(char *base)
{
    char result = 0;
    int len = 0;

    len = my_strlen(base);
    result = len + '0' - 1;
}

static char *initialize_add(char **l_opp, char **r_opp)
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

char *unsigned_add(char *l_opp, char *r_opp, char base_last)
{
    char *result = NULL;
    int ret = 0;
    int index = 0;

    result = initialize_add(&l_opp, &r_opp);
    for (index = 0; l_opp[index] != '\0'; index++) {
        result[index] = l_opp[index] + r_opp[index] + ret - '0';
        if (result[index] > base_last) {
            ret = 1;
            result[index] -= base_last - '0' + 1;
        } else
            ret = 0;
    }
    if (ret == 1)
        result[index] = '1';
    result = my_revstr(result);
    return result;
}

char *infin_add(char *l_opp, char *r_opp, char base_last)
{
    char *result = NULL;
    char ret_sign = '+';

    if (is_nbr(l_opp[0]) == 0) {
        write(2, "error: (in set_rem_sign) not a nbr", 35);
	exit(EXIT_USAGE);
    }
    if (l_opp[0] == '-' && r_opp[0] == '-') {
        result = unsigned_add(&l_opp[1], &r_opp[1], base_last);
        result = set_sign(result, '-');
        return result;
    }
    if (l_opp[0] == '-' && is_nbr(r_opp[0]) == '2') {
        l_opp = &l_opp[1];
        sort_without_sign(&l_opp, &r_opp, &ret_sign);
        result = unsigned_sub(r_opp, l_opp, base_last);
        result = set_sign(result, ret_sign);
        return result;
    }
    if (is_nbr(l_opp[0]) == '2' && r_opp[0] == '-') {
        r_opp = &r_opp[1];
        sort_without_sign(&l_opp, &r_opp, &ret_sign);
        if (ret_sign == '+')
            ret_sign = '-';
        else
            ret_sign = '+';
        result = unsigned_sub(r_opp, l_opp, base_last);
        result = set_sign(result, ret_sign);
        return result;
    }
    result = unsigned_add(l_opp, r_opp, base_last);
    result = set_sign(result, '+');
    return result;
}
