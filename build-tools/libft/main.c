#include <stdio.h>
#include "libft.h"

int	main(){
	char	*str = "Hello 42";

	printf("%d\n", ft_strlen(str));
	ft_putchar(str[0]);
	return 0;
}