/*
** EPITECH PROJECT, 2021
** DIVISION
** File description:
** A program which divides one number per another.
*/

#include "include/bistromatic.h"
#include "include/my.h"
#include <stdio.h>
#include <stdlib.h>

char *number(int compteur)
{
    char *diff;
    int i = 0;
    int box;
    diff = malloc(sizeof(char) * (compteur + 1));
    while (compteur != 0) {
        box = compteur / 10;
        if (box != 0) {
            compteur = compteur % 10;
        }
        if (box == 0) {
            box = compteur;
            compteur = 0;
        }
        if (box == 0) {
            diff[i] = '0';
        }
        if (box == 1) {
            diff[i] = '1';
        }
        if (box == 2) {
            diff[i] = '2';
        }
        if (box == 3) {
            diff[i] = '3';
        }
        if (box == 4) {
            diff[i] = '4';
        }
        if (box == 5) {
            diff[i] = '5';
        }
        if (box == 6) {
            diff[i] = '6';
        }
        if (box == 7) {
            diff[i] = '7';
        }
        if (box == 8) {
            diff[i] = '8';
        }
        if (box == 9) {
            diff[i] = '9';
        }
        i++;
    }
    return diff;
}

char *divis(char *ptr1, char *ptr2, char base)
{
    int lock = 0;
    char *result;
    int compteur = -1;
    result = my_strdup(ptr1);
    int i = 0;
    int j = 0;
    char *ptr;
    while (lock != 1) {
        while (result[j] != '\0') {
            if (result[i] == '-') {
                lock = 1;
            }
            j++;
        }
        j = 0;
        result = infin_sub(result, ptr2, base);
        compteur++;
    }
    ptr = number(compteur);
    return ptr;
}
