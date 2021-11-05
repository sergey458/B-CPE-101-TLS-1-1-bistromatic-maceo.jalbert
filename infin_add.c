/*
** EPITECH PROJECT, 2021
** infin_add
** File description:
** infin_add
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

void fill_operator(char **nb1, char **nb2)
{
    int length1 = 0;
    int length2 = 0;

    length1 = my_strlen(*nb1);
    length2 = my_strlen(*nb2);
    if (length1 < length2) {
        *nb1 = set_zero(length1, length2, *nb1);
    } else {
        *nb2 = set_zero(length2, length1, *nb2);
    }
}

char base_last(char *base)
{
    char result = 0;
    int len = 0;

    len = my_strlen(base);
    result = len + '0' - 1;
}

char *initilize_add(char *l_opp, char *r_opp)
{
    long len = 0;
    char *result = NULL;

    len = my_strlen(l_opp) + my_strlen(r_opp);
    result = do_str_malloc(len);
    my_memset(result, '0', len);
    fill_operator(&l_opp, &r_opp);
    l_opp = my_revstr(l_opp);
    r_opp = my_revstr(r_opp);
    return result;
}

char *infin_add(char *l_opp, char *r_opp, char base_last)
{
    char *result = NULL;

    result = unsigned_add(l_opp, r_opp, base_last);
    return result;
}

char *unsigned_add(char *l_opp, char *r_opp, char base_last)
{
    char *result = NULL;
    int ret = 0;
    int index = 0;

    result = initialize_add(l_opp, r_opp);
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
