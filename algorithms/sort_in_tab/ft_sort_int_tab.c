#include <stdio.h>

void	ft_sort_int_tab(int *tab, int size){
	int	i;
	int	min;
	int	j;
	int	temp;

	i = 0;
	while (i < size - 1){
		min = i;
		j = i + 1;
		while (j < size){
			if (tab[min] > tab[j]){
				min = j;
			}
			j++;
		}
		if (min != i){
			temp = tab[i];
			tab[i] = tab[min];
			tab[min] = temp;
		}
		i++;
	}
}

int	main(){
	int	arr[] = {5, 3, 4, 8, 7, 9, 1, 2, 6};
	int	i = 0;

	ft_sort_int_tab(arr, 9);
	while (i < 9){
		printf("%d ", arr[i]);
		i++;
	}
}