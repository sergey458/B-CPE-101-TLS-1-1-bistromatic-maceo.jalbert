/*
** EPITECH PROJECT, 2021
** DIVISION
** File description:
** A program which divides one number per another.
*/

#include "include/my.h"
#include <stdio.h>
#include <stdlib.h>

int number(char *ptr, int index)
{
    int nbr;
    int i = 0;
    while (ptr[i] != '\0') {
        if (i == index) {
            if (ptr[i] == '0') {
                nbr = 0;
            }
            if (ptr[i] == '1') {
                nbr = 1;
            }
            if (ptr[i] == '2') {
                nbr = 2;
            }
            if (ptr[i] == '3') {
                nbr = 3;
            }
            if (ptr[i] == '4') {
                nbr = 4;
            }
            if (ptr[i] == '5') {
                nbr = 5;
            }
            if (ptr[i] == '6') {
                nbr = 6;
            }
            if (ptr[i] == '7') {
                nbr = 7;
            }
            if (ptr[i] == '8') {
                nbr = 8;
            }
            if (ptr[i] == '9') {
                nbr = 9;
            }
            //printf("%d", nbr);
        }
        i++;
    }
    return nbr;
}

int divis(char *ptr1, char *ptr2, char base)
{
    int l = 0;
    int nb = 0;
    char *rev1;
    int index = 0;
    int coef = 1;
    int lock = 0;
    char *result;
    int nb2 = 0;
    char *rev2;
    int compteur = 0;
    int reste = 0;

    l = my_strlen(ptr1);
    rev1 = my_revstr(ptr1);
    rev2 = my_revstr(ptr2);
    result = my_strdup(ptr2);
    int j = 0;
    while (l != 0) {
        //my_putchar(rev1[j]);
        nb = number(rev1, index) * coef;
        printf("%d", nb);
        if (l >= my_strlen(ptr2)) {
            nb2 = number(rev2, 0);
            printf("%c", 'a');
            printf("%d", nb2);
            printf("%c", 'a');
            if (nb >= nb2) {
                printf("%c", 'b');
                while (nb > nb2) {
                    nb = nb - nb2;
                    printf("%d", nb);
                    compteur++;
                    my_putchar(compteur + 48);
                }
            }
        }
        l--;
        index++;
        coef = coef * 10;
        j++;
    }
    return 0;
}

/*int main()
{
    char str1[] = "12";
    char *ptr1 = &str1[0];
    char str2[] = "4";
    char *ptr2 = &str2[0];
    char base = '9';

    divis(ptr1, ptr2, base);
    //char_table(ptr1);
    return 0;
}
*/
