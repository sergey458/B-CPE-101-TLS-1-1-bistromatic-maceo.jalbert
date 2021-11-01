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
    int lock = 0;
    int minilock = 0;

    while (ciphe[j] != '\0') {
        for (int i = 0; i < 10; i++) {
            if (ciphe[j] == key[i]) {
                ciphe[j] = i;
                my_putchar(ciphe[j] + 48);
                lock = 1;
            }
        }
        if (lock == 0) {
            for (int k = 0; k < 10; k++) {
                if (ciphe[j] != key[k] && minilock == 0) {
                    my_putchar(ciphe[j]);
                    minilock = 1;
                }
            }
        }
        j++;
        lock = 0;
        minilock = 0;
    }
    return ciphe;
}

int main()
{
    char key[] = "ABCDEFGHIJ";
    char *ptr1 = &key[0];
    char ciphe[] = "(J*(I+HG-FE/DC%B)*A)";
    char *ptr2 = &ciphe[0];
    char *result;

    result = deciphering(ptr1, ptr2);
    my_putstr(result);
    return 0;
}
