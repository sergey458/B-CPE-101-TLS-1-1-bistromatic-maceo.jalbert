/*                                                                                          
** EPITECH PROJECT, 2021                                                                    
** Reader                                                                                  
** File description:                                                                        
** Read the mathematical expression previously sent                                         
*/

#include "include/bistromatic.h"
#include "include/my.h"
#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>

int do_operation(char c, char last_base, stack_t *math)
{
    if (c == '*' | c == '/' | c == '%' | c == '+' | c == '-') {
        if (c == '*')
            push(math, multip(pop(math),pop(math),last_base));
        if (c == '/')
            push(math, divis(pop(math),pop(math),last_base));
        if (c == '%')
            push(math, modulo(pop(math),pop(math),last_base));
        if (c == '+')
            push(math, infin_add(pop(math),pop(math),last_base));
        if (c == '-')
            push(math, infin_sub(pop(math),pop(math),last_base));
        return (1);
    }
    return (0);
}

int reader(char *best_sy, char last_base)
{
    char *temp;
    stack_t *math = NULL;

    math = initialize();
    temp = malloc(sizeof(char) * my_strlen(best_sy) + 1);
    for (int cnt = 0; best_sy[cnt] != '\0'; cnt++) {
        if (is_num_or_ope(best_sy[cnt], best_sy[cnt - 1]) == 2) {
            do_operation(best_sy[cnt],last_base, math);
            cnt++;
        }
        if (is_num_or_ope(best_sy[cnt], best_sy[cnt - 1]) == 1) {
            for (int cnt1 = 0; best_sy[cnt] != ' ' | best_sy[cnt] != '\0' ;cnt++, cnt1++)
                temp[cnt1] = best_sy[cnt];
            push(math, temp);
            temp = NULL;
        }
    }
    my_putstr(pop(math));
}
