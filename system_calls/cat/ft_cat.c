#include "ft.h"

int	main(int argc, char** argv){
	char*	prog;

	prog = basename(argv[0]);
	if (argc > 1)
		ft_read_files(argc, argv, prog);
	else 
		ft_read_stdin(prog);
	return 0;
}