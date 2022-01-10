##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## Makefile
##

EXEC = 		calc

SRC	=	evalexpr.c		\
		calcul.c				\
		basic_fonction.c		\
		errorhandling.c			\
		bistro_main.c

OBJ	=	$(SRC:.c=.o)

$(EXEC): $(OBJ)
	gcc -o $(EXEC) $(OBJ)

clean:
	rm -f *~
	rm -f *#
	rm -f $(OBJ)

fclean: clean
	rm -f $(EXEC)

re: fclean all

all:	$(EXEC)