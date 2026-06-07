#include <stdlib.h>
#include <stdio.h>

int	ft_length(char *str){
	int	i;

	i = 0;
	while (str[i] != '\0'){
		i++;
	}
	return i;
}

char	*ft_strcat(char *dest, char *src){
	int	i;
	int	j;

	i = 0;
	while (dest[i] != '\0')
		i++;
	j = 0;
	while (src[j] != '\0'){
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return dest;
}

char	*ft_strjoin(int size, char **strs, char *sep){
	int	i;
	int	total_length;
	char	*arr;

	if (size == 0){
		arr = malloc(1);
		if (!arr)
			return NULL;
		*arr = '\0';
		return arr;
	}
	i = 0;
	total_length = 0;
	while (i < size){
		total_length += ft_length(strs[i]);
		i++;
	}
	total_length += (size - 1) * ft_length(sep);
	arr = malloc((total_length + 1) * sizeof(char));
	if (!arr)
		return NULL;
	arr[0] = '\0';
	i = 0;
	while (i < size){
		ft_strcat(arr, strs[i]);
		if (i < size - 1)
			ft_strcat(arr, sep);
		i++;
	}
	return arr;
}

int	main(){
	int	size = 3;
	char	*strs[] = {"Hello", "42", "World"};
	char	*sep = ", ";
	char	*arr = ft_strjoin(size, strs, sep);

	if (arr == NULL){
		printf("Memory allocation failed\n");
		return 1;
	}
	printf("%s", arr);
	free(arr);
}