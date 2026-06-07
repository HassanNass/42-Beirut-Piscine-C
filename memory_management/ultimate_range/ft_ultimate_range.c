#include <stdlib.h>
#include <stdio.h>

int	ft_ultimate_range(int **range, int min, int max){
	int	*arr;
	int	i;

	if (min >= max){
		*range = NULL;
		return 0;
	}
	arr = malloc((max - min) * sizeof(int));
	if (!arr)
		return -1;
	i = 0;
	while (i < max - min){
		arr[i] = min + i;
		i++;
	}
	*range = arr;
	return (max - min);
}

int	main(){
	int	i;
	int	*arr;
	int	size = ft_ultimate_range(&arr, 13, 24);

	if (size == -1){
		printf("Memory alloction failed\n");
		return 1;
	}
	if (size == 0){
		printf("Empty range\n");
		return 0;
	}
	i = 0;
	while (i < size){
		printf("%d", arr[i]);
		if (i < size - 1)
			printf(", ");
		i++;
	}
	free(arr);
}