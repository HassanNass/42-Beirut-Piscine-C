#include "ft.h"

int	ft_validate_args(int argc, char** argv, int *N){
	if (argc < 4){
		write(2, "Usage: tail -c N file1 [file2 ...]\n", 36);
        return 0;
	}
	*N = ft_atoi(argv[2]);
	if (*N <= 0){
		write(2, "Invalid number of bytes.\n", 25);
		return 0;
	}
	return (1);
}