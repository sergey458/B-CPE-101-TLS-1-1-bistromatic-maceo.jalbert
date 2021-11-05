/*
** EPITECH PROJECT, 2021
** Spliter
** File description:
** Split the initial string into numerous string
*/

#include <stddef.h>
#include <stdlib.h>
#include "include/my.h"

int is_numb_or_oper(char c)
{
    if (c == '+' || c == '-' || c == '/' || c == '%' || c == '*' || c == '(' || c == ')')
        return (2);
    else if (c >= 48 && c <= 57)
        return (1);
    return (0);
}

char **spliter(char *str)
{
    char **splited = NULL;
    int cnt1 = 0, cnt2 = 0;

    splited = malloc(sizeof(char*) * 100);
    for (int cnt = 0 ; str[cnt] != '\0' ; cnt++) {
        if (is_numb_or_oper(str[cnt]) == 1) {
            splited[cnt1] = malloc(sizeof(char) * my_strlen(str) + 1);
            for (cnt2 = 0 ; (is_numb_or_oper(str[cnt]) == 1) ; cnt2++, cnt++ )
		splited[cnt1][cnt2] = str[cnt];
            cnt1++;
        }
        if (is_numb_or_oper(str[cnt]) == 2) {
            splited[cnt1] = malloc(sizeof(char) * 2);
            splited[cnt1][0] = str[cnt];
            cnt1++;
        }
    }
    return (splited);
}
