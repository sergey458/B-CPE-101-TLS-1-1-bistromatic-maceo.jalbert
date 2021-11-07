/*
** EPITECH PROJECT, 2021
** MULTIP
** File description:
** A program which do the multiplication.
*/

#include "include/my.h"
#include <stdio.h>
#include "include/bistromatic.h"
#include <stdlib.h>
#include <unistd.h>

static char *initialize_multip(char **ptr1, char **ptr2, char **one)
{
    long len = 0;
    char *result = NULL;

    len = my_strlen(*ptr1) + my_strlen(*ptr2);
    result = do_str_malloc(len);
    my_memset(result, '0', len);
    *one = do_str_malloc(1);
    *one[0] = '1';
    return result;
}

static char is_full_zero(char *str_nbr)
{
    for (int i = 0; str_nbr[i] != '\0'; i++) {
        if (str_nbr[i] != '0')
            return 'n';
    }
    return 'y';
}

char *unsigned_multip(char *ptr1, char *ptr2, char base_last)
{
    char sign = '+';
    char *one = NULL;
    char *result = NULL;

    result = initialize_multip(&ptr1, &ptr2, &one);
    while (is_full_zero(ptr1) == 'n') {
        result = unsigned_add(rem_zero(result, 0, '2'), ptr2, base_last);
        ptr1 = unsigned_sub(ptr1, one, base_last);
        ptr1 = &ptr1[1];
    }
    return result;
}

char *multip(char *ptr1, char *ptr2, char base_last)
{
    char *result = NULL;

    if (is_nbr(ptr1[0]) == 0) {
        write(2, "error: (in set_rem_sign) not a nbr", 35);
        exit(EXIT_USAGE);
    }
    if (ptr1[0] == '-' && ptr2[0] == '-') {
        result = unsigned_multip(&ptr1[1], &ptr2[1], base_last);
        result = set_sign(result, '+');
        return result;
    }
    if (ptr1[0] == '-' && is_nbr(ptr2[0]) == '2') {
        ptr1 = &ptr1[1];
        result = unsigned_multip(ptr1, ptr2, base_last);
        result = set_sign(result, '-');
        return result;
    }
    if (is_nbr(ptr1[0]) == '2' && ptr2[0] == '-') {
        ptr2 = &ptr2[1];
        result = unsigned_multip(ptr1, ptr2, base_last);
        result = set_sign(result, '-');
        return result;
    }
    result = unsigned_multip(ptr1, ptr2, base_last);
    result = set_sign(result, '+');
    return result;
}
