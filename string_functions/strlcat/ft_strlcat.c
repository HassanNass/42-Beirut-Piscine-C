#include <stdio.h>

int	ft_length(char *str){
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return i;
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size){
	unsigned int	dest_len;
	unsigned int	src_len;
	unsigned int	i;

	src_len = ft_length(src);
	dest_len = ft_length(dest);
	if (size <= dest_len)
		return size + src_len;
	i = 0;
	while (src[i] != '\0' && i < size - dest_len - 1){
		dest[dest_len + i] = src[i];
		i++;
	}
	dest[dest_len + i] = '\0';
	return dest_len + src_len;
}

int	main(){
	char	dest[20] = "Hassan Nass";
	char	src[] = "rallah";
	unsigned int	size = 13;

	printf("%d\n", ft_strlcat(dest, src, size));
	printf("%s", dest);
}