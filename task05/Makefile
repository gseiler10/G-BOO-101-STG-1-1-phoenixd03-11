##
## EPITECH PROJECT, 2025
## makefile
## File description:
## makefile
##

CFLAGS += -g

NAME	=	sorted_params.c

SRC	=	sorted_params.c

OBJ	=	$(SRC:.c=.o)

all:	library compilation

library:
	$(MAKE) -C ../lib/phoenix/ all

compilation: $(OBJ)
	epiclang -o $(NAME) $(OBJ) ../lib/phoenix/libphoenix.a

clean:
	rm -f $(OBJ)

fclean:	clean
	$(MAKE)	-C ../lib/phoenix/ fclean
	rm -rf $(NAME)

re: fclean all
