/*
** EPITECH PROJECT, 2021
** DECIPHERING
** File description:
** Program which transform a ciphe to 0123456789
*/

#include "include/my.h"

char *deciphering(char *key, char *ciphe)
{
    int j = 0;
    

    while (ciphe[j] != '\0') {
        for (int i = 0; i < 10; i++) {
            if (ciphe[j] == key[i]) {
                ciphe[j] = i + 48;
            }
        }
        j++;
    }
    return ciphe;
}
