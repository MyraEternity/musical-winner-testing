int	validate_base(char *base)
{
	int		i;
	int		j;

	i = 0;
	while (base[i] != '\0')
	{
		if (base[i] == '+' || base[i] == '-' || base[i] == ' ')
			return (0);
		j = i + 1;
		while (base[j] != '\0' && base[i] != base[j])
			j++;
		if (base[j] != '\0')
			return (0);
		i++;
	}
	if (i < 2)
		return (0);
	else
		return (i);
}

int	resolve_sign(int i, char *str, int *sign)
{
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			*sign *= -1;
		i++;
	}
	return (i);
}

int	get_index(char c, char *base)
{
	int		i;

	i = 0;
	while (base[i] != '\0')
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int		i;
	int		output;
	int		sign;
	int		base_len;
	int		j;

	i = 0;
	output = 0;
	sign = 1;
	base_len = validate_base(base);
	if (validate_base(base) == 0)
		return (0);
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	i = resolve_sign(i, str, &sign);
	while (str[i] != '\0')
	{
		j = get_index(str[i], base);
		if (j == -1)
			return (0);
		else
			output = output * base_len + j;
		i++;
	}
	return (output * sign);
}

// #include <stdio.h>
// int main(void)
// {
// 	char str[] = "---++--2A";
// 	char base[] = "0123456789ABCDEF";
// 	printf("%s is %d", str, ft_atoi_base(str, base));
// 	return (0);
// }
