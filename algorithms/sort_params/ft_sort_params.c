#include <unistd.h>

int	ft_strcmp(char *s1, char *s2){
	int	i;

	i = 0;
	while (s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
		i++;
	return s1[i] - s2[i];
}

int	main(int argc, char *argv[]){
	int	i;
	int	j;
	int	min;
	char*	temp;

	i = 1;
	while (i < argc - 1){
		min = i;
		j = i + 1;
		while (j < argc){
			if (ft_strcmp(argv[min], argv[j]) > 0)
				min = j;
			j++;
		}
		if (i != min){
			temp = argv[i];
			argv[i] = argv[min];
			argv[min] = temp;
		}
		i++;
	}
	i = 1;
	while (i < argc){
		j = 0;
		while (argv[i][j] != '\0'){
			write(1, &argv[i][j], 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}