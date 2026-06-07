#include "ft.h"

void	ft_print_line(unsigned char *buffer, int bytes_read, unsigned int offset){
	int	i;

	ft_print_offset(offset);
	i = 0;
	while (i < 16){
		if (i < bytes_read)
			ft_print_byte_hex(buffer[i]);
		else
			write(1, "  ", 2);
		if (i % 2 == 1)
			write(1, " ", 1);
		i++;
	}
	write(1, " |", 2);
	i = 0;
	while (i < bytes_read){
		if (buffer[i] >= 32 && buffer[i] <= 126)
			write(1, &buffer[i], 1);
		else
			write(1, ".", 1);
		i++;
	}
	write(1, "|\n", 2);
}
