/*
** EPITECH PROJECT, 2021
** comparator
** File description:
** pack of fonction used to compare
*/

#include "include/my.h"
#include "include/bistromatic.h"
#include <unistd.h>
#include <stdlib.h>

static char *smallest_from_nbr(char *l_opp, char *r_opp)
{
    char *l_nbr = NULL;
    char *r_nbr = NULL;
    int i = 0;

    l_nbr = my_revstr(l_opp);
    r_nbr = my_revstr(r_opp);
    while (l_nbr[i] != '\0') {
        if (l_nbr[i] < r_nbr[i])
            return l_opp;
        if (l_nbr[i] > r_nbr[i])
            return r_opp;
        i++;
    }
    return l_opp;
}

static char *give_smallest(char *l_opp, char *r_opp)
{
    int i = 0;
    int len1 = 0;
    int len2 = 0;

    len1 = my_strlen(l_opp);
    len2 = my_strlen(r_opp);
    if (len1 < len2) {
        return l_opp;
    }
    if (len1 > len2) {
        return r_opp;
    } else
        return (smallest_from_nbr(l_opp, r_opp));
    
}

void sort_without_sign(char **l_opp, char **r_opp, char *ret_sign)
{
    char *smallest = NULL;
    char *temp = NULL;

    smallest = give_smallest(rem_zero(*l_opp, 0, '2'), rem_zero(*r_opp, 0, '2'));
    if (smallest == rem_zero(*r_opp, 0, '2')) {
        temp = my_strdup(*r_opp);
        *r_opp = my_strdup(*l_opp);
        *l_opp = my_strdup(temp);
        *ret_sign = '-';
    } else
        *ret_sign = '+';
}
