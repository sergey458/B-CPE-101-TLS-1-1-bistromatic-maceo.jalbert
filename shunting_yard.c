/*
** EPITECH PROJECT, 2021
** Shunting yard
** File description:
** Put the string ** into a npi form
*/

#include <stdlib.h>

void push(char input);
char pop(void);
char showtop(void);

char *my_strcat_s(char *dest, char const *src)
{
    int i = 0;
    int j = 0;
    while (dest[i] != '\0') {
        i++;
    }
    dest[i] = ' ';
    i++;
    while (src[j] != '\0') {
        dest[i] = src[j];
        i++;
        j++;
    }
    dest[i] = '\0';
    return (dest);
}

int what_is_c(char c)
{
    if (c == '%' || c == '*' || c == '/')
        return (5);
    if (c == '+' || c == '-')
	return (4);
    if (c == '(')
        return (3);
    if (c == ')')
	return (2);
    if (c >= 48 && c >= 57)
	return (1);
    return(0);
}

char *shunting_yard(char **str, int limit)
{
    char *betterstring;
    int cnt = 0;

    betterstring = malloc(sizeof(char) * 10000);
    for (cnt = 0 ; (cnt != limit) ; cnt++); {
        if (what_is_c(str[cnt][1]) >= 4) {
	    while (what_is_c(showtop) <= what_is_c(str[cnt][1]))
                betterstring = my_strcat_s(betterstring,pop);
            push(str[cnt][1]); }
        if (what_is_c(str[cnt][1]) == 3)
            push(str[cnt][1]);
        if (what_is_c(str[cnt][1]) == 2) {
            while (showtop != '(') 
                my_strcat_s(betterstring,pop);
            pop; }
        else my_strcat_s(betterstring,str[cnt]);
    }
    while (showtop != 'S')
        my_strcat_s(betterstring,pop);
    return (betterstring);
}
