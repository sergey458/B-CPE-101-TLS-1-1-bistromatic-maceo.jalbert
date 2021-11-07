/*
** EPITECH PROJECT, 2021
** Spliter
** File description:
** Split the initial string into numerous string
*/

#include "include/my.h"
#include "include/bistromatic.h"
#include <stdlib.h>
#include <stddef.h>

int is_num_or_ope(char c)
{
    if (c == '-')
        return (2);
    if (c == '+' || c == '/' || c == '%' || c == '*' || c == '(' || c == ')')
        return (3);
    if (c >= 48 && c <= 57)
        return (1);
    return (5);
}

int is_num(char *str, int index)
{
    if (str[index] == '-' && index == 0)
        return 2;
    if (str[index] == '-') {
        if (is_num_or_ope(str[index - 1]) == 3)
            return 2;
        if (is_num_or_ope(str[index - 1]) == 1)
            return 3;
    }
    return is_num_or_ope(str[index]);
}

char *spliter(char *str)
{
    char **splited = NULL;
    int cnt1 = 0;
    int temp = 0;

    splited = malloc(sizeof(char*) * my_strlen(str));
    for (int cnt = 0; str[cnt] != '\0' ; cnt++) {
        temp = is_num(str, cnt);
        if (temp <= 2) {
            splited[cnt1] = malloc(sizeof(char) * my_strlen(str) + 1);
            for (int cnt2 = 0; temp = is_num(str, cnt) <= 2 && str[cnt] != '\0'; cnt2++, cnt++) {
                splited[cnt1][cnt2] = str[cnt];
            }
            cnt1++;
            cnt--;
        }
        if (temp == 3) {
            splited[cnt1] = do_str_malloc(1);
            splited[cnt1][0] = str[cnt];
            cnt1++;
        }
    }
    return (best_sy(splited, cnt1));
}
