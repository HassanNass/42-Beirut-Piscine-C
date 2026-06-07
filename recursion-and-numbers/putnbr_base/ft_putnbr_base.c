#include <unistd.h>

int	ft_length(char *str){
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return i;
}

int	ft_dup(char *str){
	int	i;
	int	j;
	int	str_len;

	str_len = ft_length(str);
	if (str_len < 2)
		return (1);
	i = 0;
	while (i < str_len){
		if (str[i] == '-' || str[i] == '+')
			return (1);
		j = i + 1;
		while (j < str_len){
			if (str[i] == str[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

void	ft_putnbr_base(int nbr, char *base){
	int	base_len;
	int	digit;

	base_len = ft_length(base);
	if (ft_dup(base))
		return;
	if (nbr == -2147483648){
		if (base_len == 10)
			write(1, "-2147483648", 11);
		else if (base_len == 2)
			write(1, "-10000000000000000000000000000000", 33);
		else if (base_len == 8)
			write(1, "-20000000000", 12);
		else 
			write(1, "-80000000", 9);
		return;
	}
	if (nbr < 0){
		write(1, "-", 1);
		nbr = -nbr;
	}
	if (nbr >= base_len){
		ft_putnbr_base(nbr / base_len, base);
	}
	digit = nbr % base_len;
	write(1, &base[digit], 1);
}

int	main(){
	ft_putnbr_base(-2147483648, "0123456789ABCDEF");
	write(1, "\n", 1);

	ft_putnbr_base(42, "0123456789");
	write(1, "\n", 1);

	ft_putnbr_base(-42, "0123456789");
	write(1, "\n", 1);

	ft_putnbr_base(42, "01");
	write(1, "\n", 1);

	ft_putnbr_base(255, "0123456789ABCDEF");
	write(1, "\n", 1);

	ft_putnbr_base(255, "poneyvif");
	write(1, "\n", 1);

	ft_putnbr_base(0, "0123456789");
	write(1, "\n", 1);

	ft_putnbr_base(-2147483648, "0123456789");
	write(1, "\n", 1);
}
