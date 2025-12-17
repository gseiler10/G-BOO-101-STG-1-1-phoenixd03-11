SRC = is_prime_number.c \
      my_putchar.c \
      my_strcpy.c \
      my_strncmp.c \
      my_strstr.c \
      reverse_string.c \
      show_number.c \
      show_string.c \
      concat_strings.c

OBJ = $(SRC:.c=.o)

NAME = libphoenix.a

all: $(NAME)

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)

%.o: %.c
	epiclang -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
