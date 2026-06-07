#include <stdio.h>

char	*ft_strcapitalize(char *str){
	int	i;
	int	new;

	i = 0;
	new = 1;
	while (str[i] != '\0'){
		if ((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z') 
		|| (str[i] >= '0' && str[i] <= '9'))
		{
			if (new && (str[i] >= 'a' && str[i] <= 'z')){
				str[i] = str[i] - 32;
			}
			else if (!new && (str[i] >= 'A' && str[i] <= 'Z')){
				str[i] = str[i] + 32;
			}
			new = 0;
		}
		else
			new = 1;
		i++;
	}
	return str;
}

int	main(){
	char	str[] = "salut, comment tu vas ? 42Mots Quarante-deux; cinquante+et+un";

	printf("%s\n", str);
	printf("%s", ft_strcapitalize(str));
}