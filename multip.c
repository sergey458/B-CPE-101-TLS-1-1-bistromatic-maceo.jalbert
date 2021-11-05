/*
** EPITECH PROJECT, 2021
** MULTIP
** File description:
** A program which do the multiplication.
*/

#include "include/my.h"
#include <stdio.h>
#include "infin_add.c"
#include <stdlib.h>

char *char_table(char *ptr1)
{
    int i = 0;
    char *nbs;

    nbs = malloc(sizeof(char) * 6);
    while (ptr1[i] != '\0') {
        if (ptr1[i] == '0') {
            nbs[i] = '0';
        }
        if (ptr1[i] == '1') {
            nbs[i] = '1';
	}
        if (ptr1[i] == '2') {
            nbs[i] = '2';
        }
        if (ptr1[i] == '3') {
            nbs[i] = '3';
        }
        if (ptr1[i] == '4') {
            nbs[i] = '4';
        }
        if (ptr1[i] == '5') {
            nbs[i] = '5';
        }
        if (ptr1[i] == '6') {
            nbs[i] = '6';
        }
        if (ptr1[i] == '7') {
            nbs[i] = '7';
        }
        if (ptr1[i] == '8') {
            nbs[i] = '8';
        }
        if (ptr1[i] == '9') {
            nbs[i] = '9';
        }
        //my_putchar(nbs[i]);
        i++;
    }
    //nbs[i] = '\0';
    int k = 0;
    while (nbs[k] != '\0'){
        //my_putchar(nbs[k]);
        k++;
    }
    return nbs;
}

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

char *multip(char *ptr1, char *ptr2, char base_last)
{
    int i = 0;
    int j = 0;
    char *tab;
    char *result;
    char *car1;
    int nb;
    char un;
    int index = 0;
    int lock = 0;
    int coef = 1;

    result = my_strdup(ptr2);
    tab = char_table(ptr1);
    j = my_strlen(tab);
    //my_put_nbr(j);
    car1 = my_revstr(tab);
    //my_putstr(car1);

    int compteur = j;
    while (j != 0) {
        //un = tab[i];
        //my_putchar(un);
        nb = number(car1, index) * coef;
        //printf("%d", nb);
        //printf("%d", index);
        while (nb != 0) {
            if (lock == 1) {
                result = infin_add(result, ptr2, base_last);
                my_putchar(63);
                int k = 0;
                while (result[k] != '\0'){
                    my_putchar(result[k]);
                    k++;
                }
                k = 0;
		while (ptr2[k] != '\0'){
                    // my_putchar(ptr2[k]);
                    k++;
                }
                //printf("%d", coef);
            }
            nb--;
            lock = 1;
        }
        //my_putstr(result);
        index++;
        //printf("%d", j);
        j--;
        i++;
        coef = coef * 10; 
    }
    int k = 0;
    while (tab[k] != '\0'){
        //my_putchar(tab[k]);
        my_putchar(car1[k]);
	k++;
    }
    return result;
}

int main()
{
    char str1[] = "23";
    char *ptr1 = &str1[0];
    char str2[] = "3";
    char *ptr2 = &str2[0];
    char base = '9';

    multip(ptr1, ptr2, base);
    //char_table(ptr1);
    return 0;
}
