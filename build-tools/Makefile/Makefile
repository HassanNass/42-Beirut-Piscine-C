CC = gcc
CFLAGS = -Wall -Wextra -Werror -Iincludes
SRCS = srcs/ft_putchar.c srcs/ft_putstr.c srcs/ft_strcmp.c srcs/ft_strlen.c srcs/ft_swap.c
OBJS = $(SRCS:.c=.o)
HEADER = includes/ft.h

all: libft.a

libft.a: $(OBJS)
	ar rc libft.a $(OBJS)
	ranlib libft.a

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f libft.a

re: fclean all

.PHONY: all clean fclean re