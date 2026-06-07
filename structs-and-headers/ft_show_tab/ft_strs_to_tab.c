#include "ft_stock_str.h"
#include <stdlib.h>

struct	s_stock_str *ft_strs_to_tab(int ac, char **av)
{
	t_stock_str	*arr;
	int	i;

	arr = malloc((ac + 1) * sizeof(t_stock_str));
	if (!arr)
		return NULL;
	i = 0;
	while (i < ac){
		arr[i].size = ft_strlen(av[i]);
		arr[i].str = av[i];
		arr[i].copy = ft_strdup(av[i]);
		i++;
	}
	arr[i].str = 0;
	return arr;
}