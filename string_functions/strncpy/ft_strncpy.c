#include <stdio.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n){
	unsigned int	i;

	i = 0;
	while (i < n && src[i] != '\0'){
		dest[i] = src[i];
		i++;
	}
	if (src[i] == '\0'){
		while (i < n){
			dest[i] = '\0';
			i++;
		}
	}
	return dest;
}

int	main(){
	char	dest[50];
	char	src[] = "Source and Destination";

	printf("%s", ft_strncpy(dest, src, 15));
}