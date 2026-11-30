#include <unistd.h>

int	ft_putstr(char *str)
{
	int		i;

	i = 0;
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
	return (i);
}

// #include <stdio.h>
// int main(void)
// {
// 	char str[] = "qwertzui";
// 	ft_putstr(str);
// 	return (0);
// 	// printf("Length of %s: %d", str, ft_strlen(str));
// }
