NAME = do-op
CC = gcc
CFLAGS = -Wall -Wextra -Werror
SRC = do-op.c ft_add.c ft_atoi.c ft_divide.c ft_modulo.c ft_mul.c ft_putnbr.c ft_sub.c
OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re