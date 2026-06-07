#include <stdlib.h>
#include <stdio.h>

int	ft_length(char *str){
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return i;
}

char	*ft_strdup(char *src){
	int	src_len;
	int	i;
	char	*dup;

	if (!src)
		return NULL;
	src_len = ft_length(src);
	dup = malloc((src_len + 1) * sizeof(char));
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

int	main(){
	char	src[] = "Hello World";
	char	*copy;

	copy = ft_strdup(src);
	if (copy == NULL){
		printf("Memory allocation failed\n");
		return 1;
	}
	printf("%s", copy);
	free(copy);
}