#include <stdlib.h>
#include <stdio.h>

int	*ft_range(int min, int max){
	int	i;
	int	count;
	int	*arr;

	if (min >= max)
		return NULL;
	arr = malloc((max - min) * sizeof(int));
	if (!arr)
		return NULL;
	i = 0;
	count = min;
	while (count < max){
		arr[i] = count;
		count++;
		i++;
	}
	return arr;
}

int	main(){
	int	min = 13;
	int	max = 24;
	int i;
	int	*arr = ft_range(min, max);

	if (arr == NULL){
		printf("Memory allocation failed\n");
		return 1;
	}
	i = 0;
	while (i < max - min){
		printf("%d", arr[i]);
		if (i < max - min - 1)
			printf(", ");
		i++;
	}
	free(arr);
}