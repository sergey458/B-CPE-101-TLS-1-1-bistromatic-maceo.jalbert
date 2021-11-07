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

int is_num_or_ope(char c, char d)
{
    if (c == '-') {
        if (d == '+' || d == '-' || d == '/' || d == '%' || d == '*' || c == '(' || c == ')')
            return (2);
    }
    if (c == '+' || c == '-' || c == '/' || c == '%' || c == '*' || c == '(' || c == ')')
        return (3);
    if (c >= 48 && c <= 57)
        return (1);
    return (0);
}
    
char *spliter(char *str)
{
    char **splited = NULL;
    int cnt1 = 0;
    int temp =0;
    
    splited = malloc(sizeof(char*) * my_strlen(spliter));
    for (int cnt = 0; str[cnt] != '\0' ; cnt++) {
        temp = is_num_or_ope(str[cnt],str[cnt - 1]);
        if (temp >= 2) {
            splited[cnt1] = malloc(sizeof(char) * my_strlen(str) + 1);
            for (int cnt2 = 0; temp >= 2 && str[cnt] != '\0'; cnt2++, cnt++) {
                if (cnt2 == 0 && temp == 2) {
                    splited[cnt1][cnt2] = '-';
                    cnt2++;
                }
                splited[cnt1][cnt2] = str[cnt];
                temp = is_num_or_ope(str[cnt],str[cnt - 1]);
            }
            cnt1++;
        }
        if (temp == 1) {
            splited[cnt1] = malloc(sizeof(char) * 2);
            splited[cnt1][0] = str[cnt];
            cnt1++;
        }
    }
    return (best_sy(splited, cnt1));
}
