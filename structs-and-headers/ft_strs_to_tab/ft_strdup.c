#include "ft_stock_str.h"
#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int	len;
	int	i;
	char	*dup;

	if (!src)
		return NULL;
	len = ft_strlen(src);
	dup = malloc((len + 1) * sizeof(char));
	if (!dup)
		return NULL;
	i = 0;
	while (src[i] != '\0'){
		dup[i] = src[i];
		i++;
	}
	dup[i] = '\0';
	return dup;
}