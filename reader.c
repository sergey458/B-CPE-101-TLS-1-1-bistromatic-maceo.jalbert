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

int do_operation(char c, char last_base)
{
    if (c == '*' | c == '/' | c == '%' | c == '+' | c == '-') {
        if (c == '*')
            push(multip(pop(math),pop(math),last_base),math);
        if (c == '/')
            push(divis(pop(math),pop(math),last_base),math);
        if (c == '%')
            push(modulo(pop(math),pop(math),last_base),math);
        if (c == '+')
            push(infin_add(pop(math),pop(math),last_base),math);
        if (c == '-')
            push(infin_sub(pop(math),pop(math),last_base),math);
        return (1);
    }
    return (0);
}

int reader(char *best_sy, char last_base)
{
    char *temp;
    //Initialiser une struct de type stack_t nommée math                                    
    temp = malloc(sizeof(char) * my_strlen(best_sy) + 1);
    for (int cnt = 0; best_sy[cnt] != '\0'; cnt++) {
        if (is_numb_or_ope(best_sy[cnt]) == 2) {
            do_operation(best_sy[cnt],last_base);
            cnt++;
        }
        if (is_numb_or_ope(best_sy[cnt] == 1)) {
            for (int cnt1 = 0; best_sy[cnt] != ' ' | best_sy[cnt] != '\0' ;cnt++, cnt1++)
                temp[cnt1] = best_sy[cnt];
            push(temp,math);
            temp = NULL;
        }
    }
    my_putstr(pop(math));       
