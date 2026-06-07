#include <stdio.h>

int	ft_cmp(int a, int b){
	return a - b;
}

int	ft_is_sort(int *tab, int length, int(*f)(int, int)){
	int	i;
	int	ascending;
	int	descending;

	ascending = 1;
	descending = 1;
	i = 0;
	while (i < length - 1){
		if (f(tab[i], tab[i + 1]) > 0)
			ascending = 0;
		if (f(tab[i], tab[i + 1]) < 0)
			descending = 0;
		i++;
	}
	return (ascending || descending);
}

int main() {
    int tab1[] = {1, 2, 3, 4, 5};
    int tab2[] = {5, 4, 4, 2, 1};
    int tab3[] = {3, 1, 2};
    int tab4[] = {7, 7, 7, 7};

    printf("%d\n", ft_is_sort(tab1, 5, ft_cmp));
    printf("%d\n", ft_is_sort(tab2, 5, ft_cmp));
    printf("%d\n", ft_is_sort(tab3, 3, ft_cmp));
    printf("%d\n", ft_is_sort(tab4, 4, ft_cmp));
}
