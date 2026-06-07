#include "ft.h"

void	ft_print_error(char* prog_name, char* file_name){
	char*	err_msg;

	err_msg = strerror(errno);
	write(2, prog_name, ft_strlen(prog_name));
	write(2, ": ", 2);
	write(2, file_name, ft_strlen(file_name));
	write(2, ": ", 2);
	write(2, err_msg, ft_strlen(err_msg));
	write(2, "\n", 1);
}