NAME = ft_hexdump
CC = gcc
CFLAGS = -Wall -Wextra -Werror
SRC = ft_hexdump.c ft_process_file.c ft_print_error.c ft_print_line.c ft_print_offset.c ft_print_byte_hex.c ft_strlen.c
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