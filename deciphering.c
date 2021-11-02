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

int main(void)
{
    char key[] = "ABCDEFGHIJKLMOPQ";
    char *ptr1 = &key[0];
    char ciphe[] = "JKLMOPQ";
    char *ptr2 = &ciphe[0];
    char *result;

    result = deciphering(ptr1, ptr2);
    my_putstr(result);
    return 0;
}
