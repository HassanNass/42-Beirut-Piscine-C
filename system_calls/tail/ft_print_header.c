#include "ft.h"

void	ft_print_header(char* filename, int argc){
	if (argc - 3 > 1){
		write(1, "==> ", 4);
        write(1, filename, ft_strlen(filename));
        write(1, " <==\n", 5);
	}
}