#include <stdlib.h>
#include <stdio.h>

int	ft_atoi_base(char *str, char *base);
char	*ft_itoa_base(int nb, char *base);
int	ft_is_valid(char *base);

char	*ft_convert_base(char *nbr, char *base_from, char *base_to){
	int	value;
	char	*result;

	if (!ft_is_valid(base_from) || !ft_is_valid(base_to))
		return (0);
	value = ft_atoi_base(nbr, base_from);
	result = ft_itoa_base(value, base_to);
	return result;
}

int	main(){
	char	*nbr = "101010";
	char	*base_from = "01";
	char	*base_to = "0123456789";
	char	*result = ft_convert_base(nbr, base_from, base_to);

	if (result == NULL){
		printf("Memory allocation failed\n");
		return (0);
	}
	printf("%s", result);
	free(result);
}