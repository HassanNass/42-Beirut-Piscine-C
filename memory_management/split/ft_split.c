#include <stdlib.h>
#include <stdio.h>

int	ft_is_sep(char c, char *charset){
	int	i;

	i = 0;
	while (charset[i] != '\0'){
		if (c == charset[i])
			return (1);
		i++;
	}
	return (0);
}

char	**ft_split(char *str, char *charset){
	int	count;
	int	i;
	char	**arr;
	int	start;
	int	end;
	int	word_i;
	int	j;
	int	len;

	if (!str)
		return NULL;
	count = 0;
	i = 0;
	while (str[i] != '\0'){
		if (ft_is_sep(str[i], charset))
			i++;
		else {
			count++;
			while (str[i] != '\0' && !ft_is_sep(str[i], charset))
				i++;
		}
	}
	arr = malloc((count + 1) * sizeof(char *));
	if (!arr)
		return NULL;
	start = 0;
	word_i = 0;
	i = 0;
	while (str[i] != '\0'){
		while (str[i] != '\0' && ft_is_sep(str[i], charset))
			i++;
		if (str[i] == '\0')
			break;
		start = i;
		while (str[i] != '\0' && !ft_is_sep(str[i], charset))
			i++;
		end = i;
		len = end - start;
		arr[word_i] = malloc((len + 1) * sizeof(char));
		if (!arr[word_i])
			return NULL;
		j = 0;
		while (j < len){
			arr[word_i][j] = str[start + j];
			j++;
		}
		arr[word_i][j] = '\0';
		word_i++;
	}
	arr[word_i] = NULL;
	return arr;
}

int	main(){
	char	*str = ":;Hello 42 this:is the;World  ";
	char	*charset = ";: ";
	char	**arr = ft_split(str, charset);
	int	i;

	if (arr == NULL){
		printf("Memory allocation failed\n");
		return (1);
	}
	i = 0;
	while (arr[i] != NULL){
		printf("%s\n", arr[i]);
		free(arr[i]);
		i++;
	}
	free(arr);
}