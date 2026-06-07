#include <stdio.h>

int	ft_is_binary(char* str){
	int	i;

	i = 0;
	while (str[i] != '\0'){
		if (str[i] != '0' && str[i] != '1'){
			return 1;
		}
		i++;
	}
	return 0;
}

int	ft_any(char **tab, int (*f)(char*)){
	int	i;

	i = 0;
	while (tab[i] != NULL){
		if (f(tab[i]) != 0)
			return 1;
		i++;
	}
	return 0;
}

int	main(){
	char	*tab[] = {"1100", "1010", "0010", NULL};
	char	*tab2[] = {"000", "111", "1050", NULL};

	printf("tab : %d\n", ft_any(tab, &ft_is_binary));
	printf("tab2 : %d\n", ft_any(tab2, &ft_is_binary));
}