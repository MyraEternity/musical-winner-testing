int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int		i;
	int					diff;

	i = 0;
	while ((s1[i] != '\0' || s2[i] != '\0') && i < n)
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
// 	char s1[] = "ABC";
// 	char s2[] = "AB";
// 	printf("%s ? %s: %d",s1, s2, ft_strncmp(s1, s2, 1));
// 	return (0);
// }
