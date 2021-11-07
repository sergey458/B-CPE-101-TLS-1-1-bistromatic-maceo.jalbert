/*
** EPITECH PROJECT, 2021
** Reader
** File description:
** Read the mathematical expression previously sent
*/

#include "include/bistromatic.h"
#include "include/my.h"

int do_operation(char c, char last_base)
{
    if (c == '*' | c == '/' | c == '%' | c == '+' | c == '-') {
        if (c == '*')
            stack(multip(pop(math),pop(math),last_base),math);
        if (c == '/')
            stack(divis(pop(math),pop(math),last_base),math);
        if (c == '%')
            stack(modulo(pop(math),pop(math),last_base),math);
        if (c == '+')
            stack(infin_add(pop(math),pop(math),last_base),math);
        if (c == '-')
            stack(infin_sub(pop(math),pop(math),last_base),math);
        return (1);
    }
    return (0);
}

int reader(char *best_sy, char last_base)
{
    char *temp;

    temp = malloc(size_of(char) * my_strlen(best_sy) + 1);
    for (int cnt = 0; str[cnt] != '\0'; cnt++) {
        if (is_numb_or_ope(str[cnt]) == 2) {
            do_operation(str[cnt],last_base);
            cnt++;
        }
        if (is_numb_or_ope(str[cnt] == 1)) {
            for (int cnt1 = 0; str[cnt] != ' ' | str[cnt] != '\0' ;cnt++ cnt1++)
                temp[cnt1] = str[cnt];
            push(temp,math);
            temp = NULL;
        }
    }
    putstr(pop(math));
}
