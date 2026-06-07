#include <stdlib.h>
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

int	ft_square(int x){
	return x * x;
}

int	*ft_map(int *tab, int length, int (*f)(int)){
	int	i;
	int	*arr;

	if (length == 0)
		return NULL;
	arr = malloc(length * sizeof(int));
	if(!arr)
		return NULL;
	i = 0;
	while (i < length){
		arr[i] = f(tab[i]);
		i++;
	}
	return arr;
}

int	main(){
	int	tab[] = {2, 4, 6, 8};
	int	*arr;
	int	i;

	arr = ft_map(tab, 4, &ft_square);
	if (!arr)
		return 1;
	i = 0;
	while (i < 4){
		ft_putnbr(arr[i]);
		write(1, "\n", 1);
		i++;
	}
	free(arr);
}