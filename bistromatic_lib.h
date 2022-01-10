/*
** EPITECH PROJECT, 2021
** bistro
** File description:
** My_header for the bistro
*/

#ifndef BISTROMATIC_LIB
    #define BISTROMATIC_LIB
    #include <stdlib.h>
    #include <stdio.h>
    #include <unistd.h>
    int my_strlen(char *str);
    void my_putstr(char *str);
    int my_atoi(char *str);
    void error_check_ops(char const *ops);
    void error_check_base(char const *base);
    int error_check_base_sec(char const *base);
    void good_char(char c);
    void error_check_expr(char const *expr);
    int is_num_or_ope(char c);
    char *spliter(char *str);
    char **super_split(char *str, int size);
    char *math(char *number, char *operator, int number_cnt, int size);
    char *divide(char *one, char *two);
    char *modulo(char *one, char *two);
    char *multip(char *one, char *two);
    char *infin_sus(char *one, char *two);
    char *infin_add(char *one, char *two);
#endif
