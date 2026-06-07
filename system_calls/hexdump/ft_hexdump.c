#include "ft.h"

int	main(int argc, char** argv){
	int	i;
	int	bytes;
	unsigned char	buffer[16];
	unsigned int	offset;

	offset = 0;
	if (argc == 1){
		while ((bytes = read(0, buffer, 16)) > 0){
			ft_print_line(buffer, bytes, offset);
			offset += bytes;
		}
	}
	else {
		i = 2;
		while (i < argc){
			ft_process_file(argv[0], argv[i], &offset);
			i++;
		}
	}
	ft_print_offset(offset);
	write(1, "\n", 1);
	return 0;
}