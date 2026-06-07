#include "ft.h"

int	ft_atoi(char* str){
	int	i;
	int	sign;
	int	result;
	int	digit;

	sign = 1;
	result = 0;
	i = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == '-' || str[i] == '+'){
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9'){
		digit = str[i] - '0';
		result = result * 10 + digit;
		i++;
	}
	return (sign * result);
}