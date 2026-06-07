#include <unistd.h>

void	ft_putstr_non_printable(char *str){
	int	i;
	unsigned char	value;
	char	hex_digit;

	i = 0;
	while (str[i] != '\0'){
		if (str[i] >= 32 && str[i] <= 126)
		write(1, &str[i], 1);
		else {
			write(1, "\\", 1);
			value = (unsigned char)str[i];
			hex_digit = value / 16;
			if (hex_digit < 10)
				hex_digit += '0';
			else 
				hex_digit += 'a' - 10;
			write(1, &hex_digit, 1);
			hex_digit = value % 16;
			if (hex_digit < 10)
				hex_digit += '0';
			else 
				hex_digit += 'a' - 10;
			write(1, &hex_digit, 1);
		}
		i++;
	}
}

int	main(){
	char	str[] = "Hello\tWorld\n42!";

	ft_putstr_non_printable(str);
}
