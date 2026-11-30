#include <stdio.h>
char	*ft_strstr(char *str, char *to_find)
{
	int		i;
	int		needle_p;

	i = 0;
	needle_p = 0;
	while (str[i] != '\0')
	{
		if (str[i] == to_find[needle_p])
		{
			needle_p++;
			if (to_find[needle_p] == '\0')
			{
				return (&str[i - needle_p + 1]);
			}
		}
		else
		{
			needle_p = 0;
		}
		i++;
	}
	return (NULL);
}

// #include <stdio.h>
// int main(void)
// {
// 	char str[] = "HELLO I AM A HAYSTACK";
// 	char to_find[] = "STACK";
// 	printf("'%s' in '%s' at '%s'", to_find, str, ft_strstr(str, to_find));
// 	return (0);
// }
