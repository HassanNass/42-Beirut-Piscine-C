#include "ft.h"

void	ft_print_error(char *prog, char *file_name){
	write(2, basename(prog), ft_strlen(basename(prog)));
	write(2, ": ", 2);
	write(2, file_name, ft_strlen(file_name));
	write(2, ": ", 2);
	write(2, strerror(errno), ft_strlen(strerror(errno)));
	write(2, "\n", 1);
}