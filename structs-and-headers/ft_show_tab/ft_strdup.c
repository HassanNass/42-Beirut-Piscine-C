#include "ft_stock_str.h"
#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int	i;
	int	len;
	char	*arr;

	if (!src)
		return NULL;
	len = ft_strlen(src);
	arr = malloc((len + 1) * sizeof(char));
	if (!arr)
		return NULL;
	i = 0;
	while (src[i] != '\0'){
		arr[i] = src[i];
		i++;
	}
	arr[i] = '\0';
	return arr;
}