#include <stdio.h>

int	ft_atoi(char *str){
	int	i;
	int	sign;
	int	digit;
	int	result;

	i = 0;
	while (str[i] == ' ' || str[i] == '\n' || str[i] == '\f' 
		|| str[i] == '\r' || str[i] == '\t' || str[i] == '\v')
		i++;
	sign = 1;
	while (str[i] == '-' || str[i] == '+'){
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	result = 0;
	while (str[i] >= '0' && str[i] <= '9'){
		digit = str[i] - '0';
		result = result * 10 + digit;
		i++;
	}
	return sign * result;
}

int	main(){
	char	str[] = "   \r\f      ---+--+1234ab567";

	printf("%d", ft_atoi(str));
}