#include <unistd.h>

void	ft_putnbr(int nb){
	char	c;

	if (nb == -2147483648){
		write(1, "-2147483648", 11);
		return;
	}
	if (nb < 0){
		write(1, "-", 1);
		nb = -nb;
	}
	if (nb > 9)
		ft_putnbr(nb / 10);
	c = (nb % 10) + '0';
	write(1, &c, 1);
}

void	ft_foreach(int *tab, int length, void (*f)(int)){
	int	i;

	i = 0;
	while (i < length){
		f(tab[i]);
		i++;
	}
}

int	main(){
	int	arr[] = {1, 2, 3, 4};
	ft_foreach(arr, 4, &ft_putnbr);
	return 0;
}