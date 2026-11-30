int	ft_atoi(char *str)
{
	int		i;
	int		output;
	int		sign;

	i = 0;
	output = 0;
	sign = 1;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
	{
		i++;
	}
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] != '\0' && (str[i] >= '0' && str[i] <= '9'))
	{
		output = output * 10 + str[i] - '0';
		i++;
	}
	return (output * sign);
}

// #include <stdio.h>
// int main(void)
// {
// 	char str[] = "       +---++-12312414";
// 	printf("%s is %d", str, ft_atoi(str));
// 	return (0);
// }
