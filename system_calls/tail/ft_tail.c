#include "ft.h"

int	main(int argc, char** argv){
	int	i;
	int	fd;
	char*	prog;
	int	N;

	if (!ft_validate_args(argc, argv, &N))
		return (1);
	prog = basename(argv[0]);
	i = 3;
	while (i < argc){
		fd = open(argv[i], O_RDONLY);
		if (fd == -1)
			ft_print_error(prog, argv[i]);
		else {
			ft_print_header(argv[i], argc);
			ft_print_last_bytes(fd, N, prog, argv[i]);
			close(fd);
			if (i + 1 < argc){
				write(1, "\n", 1);
			}
		}
		i++;
	}
	return 0;
}
