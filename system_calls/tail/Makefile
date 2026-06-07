NAME = ft_tail
CC = gcc
CFLAGS = -Wall -Wextra -Werror
SRC = ft_tail.c ft_print_last_bytes.c ft_atoi.c ft_print_error.c ft_print_header.c ft_strlen.c ft_validate_args.c
OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)