#include "ft.h"

void	ft_print_byte_hex(unsigned char byte)
{
	char	buffer[2];
	int	high;
	int	low;

	high = byte / 16;
	low = byte % 16;
	buffer[0] = (high < 10) ? ('0' + high) : ('a' + high - 10);
	buffer[1] = (low < 10) ? ('0' + low) : ('a' + low - 10);
	write(1, buffer, 2);
}
