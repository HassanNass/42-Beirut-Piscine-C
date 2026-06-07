name = ft_display_file
src = ft_display_file.c
obj = $(src:.c=.o)
cc = gcc
flags = -Wall -Wextra -Werror

all: $(name)

$(name): $(obj)
	$(cc) $(flags) -o $(name) $(obj)

clean:
	rm -f $(obj)

fclean: clean
	rm -f $(name)
