#include "ft.h"

void	ft_read_files(int argc, char** argv, char* prog){
	int	i;
	char	buffer[BUFFER_SIZE];
	int	bytes_read;
	int	fd;

	i = 1;
	while (i < argc){
		fd = open(argv[i], O_RDONLY);
		if (fd == -1)
			ft_print_error(prog, argv[i]);
		else {
			while ((bytes_read = read(fd, buffer, BUFFER_SIZE)) > 0)
				write(1, buffer, bytes_read);
			if (bytes_read == -1){
				ft_print_error(prog, argv[i]);
			close(fd);
			}
		}
		i++;
	}
}