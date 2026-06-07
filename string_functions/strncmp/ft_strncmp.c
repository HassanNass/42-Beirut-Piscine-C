#include <stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n){
	unsigned int	i;

	i = 0;
	while (i < n && s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
		i++;
	if (i == n)
		return (0);
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

int	main(){
	char	x[] = "12345";
	char	y[] = "123450";
	unsigned int	nb = 6;

	printf("%d", ft_strncmp(x, y, nb));
}