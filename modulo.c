/*
** EPITECH PROJECT, 2021
** Modulo
** File description:
** Calculate the result of a modulo
*/

int is_biggest(char *big, char little)
{
    int cnt = 0;
    int answer = 0;
    if (my_strlen(big) > my_strlen(little))
        answer = 2;
    else if (my_strlen(big) < my_strlen(little))
        answer = 1;
    while (answer == 0) {
        if (big[cnt] > little[cnt])
            answer = 2;
        if (big[cnt] < little[cnt])
            answer = 1;
        cnt++;
    }
    return(answer);
}

char *modulo(char const *modulo, const char *nmb,char last_base)
{
    char *result;
    
    if (is_biggest(nmb,modulo == 1))
        return (nmb);
    result = malloc(sizeof(char) * my_strlen(nmb) + 1);
    while (is_biggest(nmb, result) == 2)
        result = infin_add(result,modulo,last_base);
    result = sub(result,modulo,last_base);
    return (infin_sub(nmb,result));
}
