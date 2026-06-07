#include <unistd.h>

int	ft_is_safe(int position[10], int row, int col){
	int	prev_row;

	prev_row = row - 1;
	while (prev_row >= 0){
		if (position[prev_row] == col)
			return (0);
		if ((row - prev_row) == (col - position[prev_row]))
			return (0);
		if ((row - prev_row) == (position[prev_row] - col))
			return (0);
		prev_row--;
	}
	return (1);
}

void	ft_print_solution(int position[10]){
	int	i;
	char	c;

	i = 0;
	while (i < 10){
		c = position[i] + '0';
		write(1, &c, 1);
		i++;
	}
	write(1, "\n", 1);
}

int	ft_solve(int position[10], int row){
	int	col;
	int	solution;

	if (row == 10){
		ft_print_solution(position);
		return (1);
	}
	col = 0;
	solution = 0;
	while (col <= 9){
		if (ft_is_safe(position, row, col)){
			position[row] = col;
			solution = solution + ft_solve(position, row + 1);
		}
		col++;
	}
	return solution;
}

int	ft_ten_queens_puzzle(void){
	int	position[10];

	return ft_solve(position, 0);
}

int	main(){
	ft_ten_queens_puzzle();
}