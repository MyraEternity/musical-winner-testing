#include <unistd.h>

int	ft_strlen(char *str, char stop_char)
{
	int		i;

	i = 0;
	while (str[i] && str[i] != stop_char)
	{
		i++;
	}
	return (i);
}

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

void	print_array(char **arr, int len)
{
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (i < len)
	{
		j = 0;
		while (arr[i][j] != '\0')
		{
			write(1, &arr[i][j], 1);
			j++;
		}
		write(1, "\n", 1);
		i++;
	}
}
