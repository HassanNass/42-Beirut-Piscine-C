#include "ft.h"

void	ft_print_error(char* prog, char* file_name){
	write(2, prog, ft_strlen(prog));
	write(2, ": ", 2);
	if (file_name != NULL){
		write(2, file_name, ft_strlen(file_name));
		write(2, ": ", 2);
	}
	write(2, strerror(errno), ft_strlen(strerror(errno)));
	write(2, "\n", 1);
}