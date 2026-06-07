#include "ft_stock_str.h"
#include <stdlib.h>

int	main(){
	char *strings[] = {"Hello", "42", "it's", "the", "World"};
    int size = 5;
	int	i;

	t_stock_str *arr = ft_strs_to_tab(size, strings);
    if (!arr)
		return 1;

	ft_show_tab(arr);

	i = 0;
	while (arr[i].str != 0){
		free(arr[i].copy);
		i++;
	}
	free(arr);
	return 0;
}