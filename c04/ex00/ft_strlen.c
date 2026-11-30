int	ft_strlen(char *str)
{
	int		i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

// #include <stdio.h>
// int main(void)
// {
// 	char str[] = "qwertzui";
// 	printf("Length of %s: %d", str, ft_strlen(str));
// }
