NAME = ft_cat
CC = gcc
CFLAGS = -Wall -Wextra -Werror
SRC = ft_cat.c ft_print_error.c ft_read_stdin.c ft_read_files.c ft_strlen.c
OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)