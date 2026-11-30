char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int		i;
	int					start_cat;

	i = 0;
	start_cat = 0;
	while (dest[start_cat] != '\0')
	{
		start_cat++;
	}
	while (src[i] != '\0' && i < nb)
	{
		dest[start_cat] = src[i];
		i++;
		start_cat++;
	}
	dest[start_cat] = '\0';
	return (dest);
}

// #include <stdio.h>
// int main(void)
// {
// 	char s1[50];
// 	s1[0] = 'A';
// 	s1[1] = 'B';
// 	s1[2] = 'C';
// 	s1[3] = '\0';
// 	char s2[] = "DEF";
// 	printf("%s + %s = ",s1, s2);
// 	printf("%s", ft_strncat(s1, s2, 2));
// 	return (0);
// }
