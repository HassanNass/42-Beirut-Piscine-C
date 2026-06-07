#include <stdio.h>

int	ft_is_numeric(char *str){
	while (*str != '\0'){
		if (!(*str >= '0' && *str <= '9'))
			return 0;
		str++;
	}
	return 1;
}

int	ft_count_if(char **tab, int length, int(*f)(char*)){
	int	i;
	int	result;

	result = 0;
	i = 0;
	while (i < length){
		if (f(tab[i]) != 0){
			result += 1;
		}
		i++;
	}
	return result;
}

int	main(){
	char	*tab[] = {"64", "44", "8hjf93", "hif", "99"};
	int	length = 5;
	int	numeric = ft_count_if(tab, length, ft_is_numeric);

	printf("%d", numeric);
}