#include <stdio.h>

int	ft_length(char *str){
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return i;
}

int	ft_is_valid(char *str){
	int	base_len;
	int	i;
	int	j;

	base_len = ft_length(str);
	if (base_len < 2)
		return (1);
	i = 0;
	while (i < base_len){
		if (str[i] == '-' || str[i] == '+' || str[i] == ' ')
			return (1);
		j = i + 1;
		while (j < base_len){
			if (str[i] == str[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	ft_atoi_base(char *str, char *base){
	int	i;
	int	sign;
	int	j;
	int	base_len;
	int	result;

	if (ft_is_valid(base))
		return (0);
	i = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	sign = 1;
	while (str[i] == '-' || str[i] == '+'){
		if (str[i] == '-')
			sign = - sign;
		i++;
	}
	result = 0;
	base_len = ft_length(base);
	while (str[i] != '\0'){
		j = 0;
		while (j < base_len && str[i] != base[j])
			j++;
		if (j == base_len)
			break;
		result = result * base_len + j;
		i++;
	}
	return (sign * result);
}

int main(void)
{
	// Decimal
	printf("Decimal '42'    %d\n", ft_atoi_base("42", "0123456789"));

	// Hexadecimal
	printf("Hex '2A'        %d\n", ft_atoi_base("2A", "0123456789ABCDEF"));

	// Binary
	printf("Binary '101010' %d\n", ft_atoi_base("101010", "01"));

	// Octal
	printf("Octal '52'      %d\n", ft_atoi_base("52", "01234567"));

	// Mixed input, should stop at invalid char
	printf("'123ABC' in decimal  %d\n", ft_atoi_base("123ABC", "0123456789"));

	// With signs
	printf("'-2A' in hex    %d\n", ft_atoi_base("---++-+-2A", "0123456789ABCDEF"));
	printf("'++101' in bin  %d\n", ft_atoi_base("++101", "01"));

	return (0);
}