int	ft_strcmp(char *s1, char *s2)
{
	int		i;
	int		diff;

	i = 0;
	while (s1[i] != '\0' || s2[i] != '\0')
	{
		diff = s1[i] - s2[i];
		if (diff != 0)
		{
			return (diff);
		}
		i++;
	}
	return (0);
}

// #include <stdio.h>
// int main(void)
// {
// 	char s1[] = "ABJ";
// 	char s2[] = "ABC";
// 	printf("%s ? %s: %d",s1, s2, ft_strcmp(s1, s2));
// 	return (0);
// }
