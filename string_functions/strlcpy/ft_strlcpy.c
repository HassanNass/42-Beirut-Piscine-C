#include <stdio.h>

int	ft_length(char *str){
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return i;
}

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size){
	unsigned int	src_len;
	unsigned int	i;

	src_len = ft_length(src);
	if (size == 0)
		return src_len;
	i = 0;
	while (i < size - 1 && src[i] != '\0'){
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return src_len;
}

int	main(){
	char	dest[20];
	char	src[] = "Hello World! I am Here";
	unsigned int	size = 12;

	// printf("%d", ft_strlcpy(dest, src, size));
	printf("Copied string: %s\nLength returned: %u\n", dest, ft_strlcpy(dest, src, size));
}