#include <stdlib.h>

int	ft_strlen(char *str){
	int	i;

	i = 0;
	while (str[i] != '\0'){
		i++;
	}
	return i;
}

int	ft_isspace(char c){
	if (c == ' ' || (c >= 9 && c <= 13))
		return (1);
	return (0);
}

int	ft_is_valid(char *base){
	int	i;
	int	j;

	if (ft_strlen(base) < 2)
		return (0);
	i = 0;
	while (base[i] != '\0'){
		if (base[i] == '-' || base[i] == '+' || ft_isspace(base[i]))
			return (0);
		j = i + 1;
		while (base[j] != '\0'){
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	ft_atoi_base(char *str, char *base){
	int	i;
	int	sign;
	int	j;
	int	result;
	int	base_len;

	if (!ft_is_valid(base))
		return (0);
	i = 0;
	while (ft_isspace(str[i]))
		i++;
	sign = 1;
	while (str[i] == '-' || str[i] == '+'){
		if (str[i] == '-')
			sign = - sign;
		i++;
	}
	base_len = ft_strlen(base);
	result = 0;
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

char	*ft_itoa_base(int nb, char *base){
	char	temp[34];
	int	i;
	int	base_len;
	char	*arr;
	int	j;
	unsigned int	n;

	if (!ft_is_valid(base))
		return (0);
	if (nb == 0){
		arr = malloc(2 * sizeof(char));
		if (!arr)
			return (0);
		arr[0] = base[0];
		arr[1] = '\0';
		return arr;
	}
	if (nb < 0)
		n = (unsigned int)(-(long)nb);
	else 
		n = (unsigned int)nb;
	i = 0;
	base_len = ft_strlen(base);
	while (n > 0){
		temp[i] = base[n % base_len];
		n = n / base_len;
		i++;
	}
	arr = malloc((i + (nb < 0 ? 1 : 0) + 1) * sizeof(char));
	if (!arr)
		return NULL;
	j = 0;
	if (nb < 0){
		arr[j] = '-';
		j++;
	}
	while (--i >= 0){
		arr[j] = temp[i];
		j++;
	}
	arr[j] = '\0';
	return arr;
}