#include <unistd.h>

void	ft_putchar(char c){
	write(1, &c, 1);
}

void	ft_print_combn(int n){
	int	arr[10];
	int	i;
	int	j;

	if (n <= 0 || n >= 10)
		return;
	i = 0;
	while (i < n){
		arr[i] = i;
		i++;
	}
	while (1){
		i = 0;
		while (i < n){
			ft_putchar(arr[i] + '0');
			i++;
		}
		i = n - 1;
		while (i >= 0 && arr[i] == 10 - (n - i))
			i--;
		if (i < 0)
			break;
		ft_putchar(',');
		ft_putchar(' ');
		arr[i]++;
		j = i + 1;
		while (j < n){
			arr[j] = arr[j - 1] + 1;
			j++;
		}
	}
}

int	main(){
	ft_print_combn(2);
}





// void	ft_print_combn(int n){
// 	int	arr[10];
// 	int	i;
// 	int	print;

// 	if (n <= 0 || n >= 10)
// 		return;

// 	// Initialize the first combination
// 	i = 0;
// 	while (i < n){
// 		arr[i] = i;
// 		i++;
// 	}

// 	while (1){
// 		// Print current combination
// 		i = 0;
// 		while (i < n){
// 			ft_putchar(arr[i] + '0');
// 			i++;
// 		}

// 		// Check if it's the last combination
// 		if (arr[0] == 10 - n)
// 			break;

// 		// Print comma and space
// 		ft_putchar(',');
// 		ft_putchar(' ');

// 		// Find position to increment
// 		i = n - 1;
// 		while (i >= 0 && arr[i] == 9 - (n - 1 - i))
// 			i--;

// 		// Increment and fix the rest
// 		arr[i]++;
// 		i++;
// 		while (i < n){
// 			arr[i] = arr[i - 1] + 1;
// 			i++;
// 		}
// 	}
// }