/*
** EPITECH PROJECT, 2021
** bistromatic header
** File description:
** standard header for bistromatic
*/

#ifndef _BISTROMATIC_H_
    #define _BISTROMATIC_H_
    #define OP_OPEN_PARENT_IDX 0
    #define OP_CLOSE_PARENT_IDX 1
    #define OP_PLUS_IDX 2
    #define OP_SUB_IDX 3
    #define OP_NEG_IDX 3
    #define OP_MULT_IDX 4
    #define OP_DIV_IDX 5
    #define OP_MOD_IDX 6
    #define EXIT_USAGE 84
    #define EXIT_BASE 84
    #define EXIT_SIZE_NEG 84
    #define EXIT_MALLOC 84
    #define EXIT_READ 84
    #define EXIT_OPS 84
    #define SYNTAX_ERROR_MSG "syntax error"
    #define ERROR_MSG        "error"
typedef struct element_s element_t;
struct element_s {
    char *str_nbr;
    element_t *next;
};
typedef struct stack_s stack_t;
struct stack_s {
    element_t *first;
};
stack_t *initialize(void);
void push(stack_t *stack, char *new_str_nbr);
char *pop(stack_t *stack);
char *showtop(stack_t *stack);
char *rem_zero(char *nb, int spacing, char limit);
void fill_operator(char **nb1, char **nb2);
char *my_strcat_s(char *dest, char const *src);
int wat_c(char *c);
char *spliter(char *str);
char *eval_expr(char *base, char *ops, char *expr, unsigned int size);
int my_atoi(char *nptr);
void fill_operator(char **nbr1, char **nbr2);
char *deciphering(char *key, char *ciphe);
char *infin_add(char *l_opp, char *r_opp, char base_last);
char *infin_sub(char *l_opp, char *r_opp, char base_last);
char *multip(char *l_opp, char *r_opp, char base_last);
char *divis(char *l_opp, char *r_opp, char base_last);
char *modulo(char *l_opp, char *r_opp, char base_last);
char *s_yard(char *best_sy, char *new, int wat_cr, stack_t *stack);
char *best_sy(char **str, int limit);
char is_nbr(char nbr);
char *unsigned_add(char *l_opp, char *r_opp, char base_last);
char *set_sign(char *result, char sign);
char *unsigned_sub(char *l_opp, char *r_opp, char base_last);
char *do_str_malloc(int len);
void sort_without_sign(char **l_opp, char **r_opp, char *re_sign);
int do_operation(char c, char last_base, stack_t *math);
int reader(char *best_sy, char last_base);
int is_num_or_ope(char c, char d);
#endif
