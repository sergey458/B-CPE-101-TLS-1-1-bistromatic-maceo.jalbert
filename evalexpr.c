/*
** EPITECH PROJECT, 2021
** bistro
** File description:
** bistro
*/

#include "bistromatic_lib.h"
#include "bistromatic.h"

char *eval_expr(char *base, char *ops, char *expr, unsigned int size)
{
    char *result;
    
    error_check_base(base);
    error_check_ops(ops);
    error_check_expr(expr);
    result = malloc(sizeof(char) * (size * size + 1));
    result = spliter(expr);
    return (result);
}

int is_num_or_ope(char c)
{
    if (c == '-')
        return (2);
    if (c == '+' || c == '/' || c == '%' || c == '*')
        return (3);
    if (c >= 48 && c <= 57)
        return (1);
    if (c == '(' || c == ')')
        return (4);
    return (0);
}

char *spliter(char *str)
{
    char *number;
    char *operator;
    int what = 0;
    int size = 0;
    int cnt1 = 0;
    int cnt3 = 0;
    int number_cnt = 0;

    size = my_strlen(str);
    operator = malloc(sizeof(char) * (size * 2 + 1));
    number = malloc(sizeof(char*) * (size + 1));
    for (int cnt = 0; str[cnt] != '\0'; cnt++) {
        what = is_num_or_ope(str[cnt]);
        if (what == 1) {
            number[cnt1] = str[cnt];
            cnt1++;
        } else if (what == 3) {
            operator[cnt3] = str[cnt];
            cnt3++;
            number[cnt1] = ' ';
            cnt1++;
        } else if (what == 2) {
            if (cnt1 == 0) {
                number[cnt1] = str[cnt];
                cnt1++;
            } else if (is_num_or_ope(cnt1 - 1) == 3) {
                    number[cnt1] = str[cnt];
                    cnt1++;
            } else {
                operator[cnt3] = str[cnt];
                cnt3++;
                number[cnt1] = ' ';
                cnt1++;
            }
        }
    }
    operator[cnt3] = '\0';
    number[cnt1] = '\0';
    return(math(number, operator, number_cnt, size));
}

char *math(char *number, char *operator, int number_cnt, int size)
{
    char **number_splited;
    int cnt_slot = 0;


    number_splited = super_split(number, size);
    for (int cnt_oper = 0; number_cnt > 1;number_cnt--, cnt_oper++, cnt_slot++) {
        if (operator[cnt_oper] == '+')
            number_splited[cnt_slot + 1] = infin_add(number_splited[cnt_slot + 1], number_splited[cnt_slot]);
        if (operator[cnt_oper] == '-')
            number_splited[cnt_slot + 1] = infin_sus(number_splited[cnt_slot + 1], number_splited[cnt_slot]);
        if (operator[cnt_oper] == '*')
            number_splited[cnt_slot + 1] = multip(number_splited[cnt_slot + 1], number_splited[cnt_slot]);
        if (operator[cnt_oper] == '/')
            number_splited[cnt_slot + 1] = divide(number_splited[cnt_slot + 1], number_splited[cnt_slot]);
        if (operator[cnt_oper] == '%')
            number_splited[cnt_slot + 1] = modulo(number_splited[cnt_slot + 1], number_splited[cnt_slot]); 
    }
    return (number_splited[cnt_slot]);
}

char **super_split(char *str, int size)
{
    char **number_splited;
    int cnt1 = 0;
    int cnt2 = 0;

    number_splited = malloc(sizeof(char*) * size + 1);
    number_splited[cnt1] = malloc(sizeof(char) * (size * size + 1));

    for (int cnt = 0; str[cnt] != '\0'; cnt++) {
        if (str[cnt] != ' ') {
            number_splited[cnt1][cnt2] = str[cnt];
            cnt2++; 
        } else {
            cnt1++;
            number_splited[cnt1] = malloc(sizeof(char) * size + 1);
            cnt2 = 0;
        }
    }
    return (number_splited);
}