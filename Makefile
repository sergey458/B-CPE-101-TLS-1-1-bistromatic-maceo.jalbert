
##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## Makefile
##

EXEC	=	calc

TESTEXEC	=	calc_test

PROG	=	eval_expr.c	\
		deciphering.c	\
		my_atoi.c	\
		infin_add.c	\
		infin_sub.c	\
		base_tools.c	\
		stack.c		\
		spliter.c	\
		comparator.c	\
		best_sy.c	\
		multip.c	\
		error_handling.c\
		reader.c	\
		modulo.c	\
		division.c	\
		operation_tools.c

MAIN	=	main.c

TEST	=	tests/test_eval_expr.c

LIB	=	libmy.a

SRC	=	lib/my/my_compute_power_rec.c	\
		lib/my/my_compute_square_root.c	\
		lib/my/my_find_prime_sup.c	\
		lib/my/my_getnbr.c		\
		lib/my/my_isneg.c		\
		lib/my/my_is_prime.c		\
		lib/my/my_print_params.c	\
		lib/my/my_putchar.c		\
		lib/my/my_put_nbr.c		\
		lib/my/my_putstr.c		\
		lib/my/my_rev_params.c		\
		lib/my/my_revstr.c		\
		lib/my/my_showmem.c		\
		lib/my/my_showstr.c		\
		lib/my/my_sort_int_array.c	\
		lib/my/my_sort_params.c		\
		lib/my/my_strcapitalize.c	\
		lib/my/my_strcat.c		\
		lib/my/my_strcmp.c		\
		lib/my/my_strcpy.c		\
		lib/my/my_strdup.c		\
		lib/my/my_str_isalpha.c		\
		lib/my/my_str_islower.c		\
		lib/my/my_str_isnum.c		\
		lib/my/my_str_isprintable.c	\
		lib/my/my_str_isupper.c		\
		lib/my/my_strlen.c		\
		lib/my/my_strlowcase.c		\
		lib/my/my_strncat.c		\
		lib/my/my_strncmp.c		\
		lib/my/my_strncpy.c		\
		lib/my/my_strstr.c		\
		lib/my/my_strupcase.c		\
		lib/my/my_swap.c		\
		lib/my/my_memset.c

OBJ	=	$(SRC:.c=.o)

$(MAIN): $(LIB) $(MAIN) $(PROG)
	gcc -o $(EXEC) $(MAIN) $(PROG) -L./lib -lmy

$(LIB):	 $(OBJ)
	ar rc ./lib/$(LIB) $(OBJ)

all: $(MAIN)

clean:
	rm -f *~
	rm -f *#

fclean: clean
	rm -f $(OBJ)
	rm -f ./lib/$(LIB)
	rm -f $(EXEC)
	rm -f $(TESTEXEC)

re: fclean all

test: fclean $(LIB) $(TEST) $(PROG)
	gcc -o $(TESTEXEC) $(TEST) $(PROG) -lcriterion -L./lib -lmy
