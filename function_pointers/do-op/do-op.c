#include "ft.h"

int	main(int argc, char *argv[]){
    int	value1;
    int	value2;
    int	(*ops[5])(int, int);
    char	*symbols;
    int	i;
    int	result;

    if (argc != 4)
        return 0;
    if (argv[2][1] != '\0'){
        write(1, "0\n", 2);
        return 0;
    }
    ops[0] = ft_add;
    ops[1] = ft_sub;
    ops[2] = ft_mul;
    ops[3] = ft_divide;
    ops[4] = ft_modulo;
    value1 = ft_atoi(argv[1]);
    value2 = ft_atoi(argv[3]);
    symbols = "+-*/%";
    i = 0;
    while (symbols[i] && symbols[i] != argv[2][0])
        i++;
    if (symbols[i] == '\0'){
        write(1, "0\n", 2);
        return 0;
    }
    if ((symbols[i] == '/' || symbols[i] == '%') && value2 == 0){
        if (symbols[i] == '/')
            write(1, "Stop : division by zero\n", 24);
        else if (symbols[i] == '%')
            write(1, "Stop : modulo by zero\n", 22);
        return 0;
    }
    result = ops[i](value1, value2);
    ft_putnbr(result);
    write(1, "\n", 1);
    return 0;
}
