#include "ft.h"

void	ft_read_stdin(char* prog){
	char	buffer[BUFFER_SIZE];
	int	bytes_read;

	while ((bytes_read = read(0, buffer, BUFFER_SIZE)) > 0)
		write(1, buffer, bytes_read);
	if (bytes_read == -1)
		ft_print_error(prog, NULL);
}