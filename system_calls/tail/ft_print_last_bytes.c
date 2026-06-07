#include "ft.h"

void ft_print_last_bytes(int fd, int N, char *prog, char *file_name){
	char	buffer[1024];
	char	*last;
	int	bytes;
	int	i;
	int	j;
	int	total;
	int	start;
	int	to_print;

	last = malloc(N * sizeof(char));
	if (!last)
		return;
	i = 0;
	total = 0;
	while ((bytes = read(fd, buffer, sizeof(buffer))) > 0){
		j = 0;
		while (j < bytes){
			last[i] = buffer[j];
			i = (i + 1) % N;
			if (total < N)
				total++;
			j++;
		}
	}
	if (bytes == -1)
		ft_print_error(prog, file_name);
	to_print = (total < N) ? total : N;
	start = (total < N) ? 0 : i;
	j = 0;
	while (j < to_print){
		write(1, &last[(start + j) % N], 1);
		j++;
	}
	free(last);
}