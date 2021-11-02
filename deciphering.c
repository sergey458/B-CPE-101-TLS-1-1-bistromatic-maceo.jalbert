/*
** EPITECH PROJECT, 2021
** DECIPHERING
** File description:
** Program which transform a ciphe to 0123456789
*/

#include "./include/my.h"

char *deciphering(char *key, char *ciphe)
{
    int j = 0;
    int i = 0;
    char *ptr;

    ptr = &ciphe[0];
    while (ciphe[j] != '\0') {
        while (key[i] != '\0') {
            if (ciphe[j] == key[i]) {
                ciphe[j] = i + 48;
            }
            i++;
        }
        j++;
        i = 0;
    }
    return ptr;
}
