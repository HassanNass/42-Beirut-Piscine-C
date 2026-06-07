#include "ft.h"

void	ft_process_file(char *prog, char *file, unsigned int *offset){
	int	fd;
	int	bytes;
	unsigned char	buffer[16];

	fd = open(file, O_RDONLY);
	if (fd == - 1)
		ft_print_error(prog, file);
	else {
		while ((bytes = read(fd, buffer, 16)) > 0){
			ft_print_line(buffer, bytes, *offset);
			*offset += bytes;
		}
		close(fd);
	}
}