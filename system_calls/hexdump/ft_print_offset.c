#include "ft.h"

void	ft_print_offset(unsigned int offset){
	int	i;
	int	nibble;
	char	hex_char;

	i = 7;
	while (i >= 0){
		nibble = (offset >> (i * 4)) & 0xF;
		if (nibble < 10)
			hex_char = '0' + nibble;
		else 
			hex_char = 'a' + (nibble - 10);
		write(1, &hex_char, 1);
		i--;
	}
	write(1, "  ", 2);
}