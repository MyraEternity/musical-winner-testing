unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int		i;
	unsigned int		start_cat;

	i = 0;
	start_cat = 0;
	while (dest[start_cat] != '\0')
	{
		start_cat++;
	}
	while (src[i] != '\0')
	{
		if (i + start_cat < size)
		{
			dest[start_cat] = src[i];
		}
		i++;
		start_cat++;
	}
	dest[start_cat] = '\0';
	return (start_cat);
}

// #include <stdio.h>
// int main(void)
// {
// 	unsigned int	size;
// 	size = 4;
// 	char s1[size];
// 	s1[0] = 'A';
// 	s1[1] = 'B';
// 	s1[2] = 'C';
// 	s1[3] = '\0';
// 	char s2[] = "DEFG";
// 	printf("%s + %s = ",s1, s2);
// 	printf("%s (tried: %d)", s1, ft_strlcat(s1, s2, size));
// 	return (0);
// }
