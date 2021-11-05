/*
** EPITECH PROJECT, 2021
** Stack
** File description:
** The stack part of the shunting yard
*/

#include "include/bistromatic.h"
#include <stddef.h>
#include <unistd.h>
#include <stdlib.h>

stack_t *initialize(void)
{
    stack_t *stack = malloc(sizeof(*stack));
    element_t *element = malloc(sizeof(*element));

    if (stack == NULL || element == NULL)
    {
        write(2, "error: stack don't exist", 25);
    }
    element->str_nbr = "";
    element->next = NULL;
    stack->first = element;
    return stack;
}

void push(stack_t *stack, char *new_str_nbr)
{
    element_t *new = NULL;

    new = malloc(sizeof(*new));
    if (stack == NULL || new == NULL) {
        write(2, "error: stack don't exist", 25);
    }
    new->str_nbr = new_str_nbr;
    new->next = stack->first;
    stack->first = new;
}

char *pop(stack_t *stack)
{
    char *poped_nbr = NULL;
    element_t *poped_element = NULL;

    if (stack == NULL) {
        write(2, "error: stack don't exist", 25);
    }
    poped_element = stack->first;
    if (stack != NULL && stack->first != NULL) {
        poped_nbr = poped_element->str_nbr;
        stack->first = poped_element->next;
        free(poped_element);
    }
    return poped_nbr;
}

char *showtop(stack_t *stack)
{
    element_t *last_element = NULL;
    char *last_nbr = NULL;

    if (stack == NULL) {
        write(2, "error: stack don't exist", 25);
    }
    last_element = stack->first;
    if (stack != NULL && stack->first != NULL) {
        last_nbr = last_element->str_nbr;
    } else
        last_nbr = "";
    return last_nbr;
}
