#include "ft_stock_str.h"
#include <stdlib.h>
#include <stdio.h>

int	main(){
	char	*strings[] = {"Hello", "42", "it's", "the", "World"};
	int	size = 5;
	int	i;

	t_stock_str	*arr = ft_strs_to_tab(size, strings);
	if (!arr)
		return 1;

	i = 0;
	while (arr[i].str != 0){
		printf("str: %s, size: %d, copy: %s\n", arr[i].str, arr[i].size, arr[i].copy);
		i++;
	}
	i = 0;
	while (arr[i].str != 0){
		free(arr[i].copy);
		i++;
	}
	free(arr);
	return 0;
}