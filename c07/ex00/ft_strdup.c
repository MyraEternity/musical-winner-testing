#include <stdlib.h>

char	*ft_strdup(char *src)
{
	char	*dup;
	int		len;
	int		i;

	len = 0;
	while (src[len] != '\0')
		len++;
	dup = (char *)malloc(sizeof(char) * (len + 1));
	if (dup == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		dup[i] = src[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

// #include <stdio.h>
// int main(void)
// {
// 	char s1[] = "Hello how are you";
// 	char *s2;
// 	s2 = ft_strdup(s1);
// 	if (s2 == NULL)
// 		return (1);
// 	printf("String 1: %s\nString 2: %s\n", s1, ft_strdup(s1));
// 	free(s2);
// 	return (0);
// }
