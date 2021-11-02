/*
** EPITECH PROJECT, 2021
** Stack
** File description:
** The stack part of the shunting yard
*/

#define SIZE 1000

void push(char);
char pop(void);
char showtop(void);
char pop_t(void);

int stack[SIZE], top = -1;

void push(char input)
{
    top++;
    stack[top] = input;
}

char pop(void)
{
    top--;
    return (stack[top + 1]);
}

char showtop(void)
{
    return (stack[top]);
}
