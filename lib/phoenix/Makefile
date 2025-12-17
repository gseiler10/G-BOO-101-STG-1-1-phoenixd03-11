##
## EPITECH PROJECT, 2025
## makefile
## File description:
## makefile
##

CFLAGS += -g

SRC	=	is_prime_number.c	\
		my_putchar.c	\
		my_strcpy.c	\
		my_strncmp.c	\
		my_strstr.c	\
		reverse_string.c	\
		show_number.c	\
		show_string.c	\
		to_number.c	\

OBJ	=	$(SRC:.c=.o)

all:	compilation

compilation: $(OBJ)
	ar rc libphoenix.a $(OBJ)

$(OBJ): $(SRC)
	epiclang -c $(SRC)
clean:
	rm -f $(OBJ)

fclean:	clean
	rm -f libphoenix.a

re: fclean all
