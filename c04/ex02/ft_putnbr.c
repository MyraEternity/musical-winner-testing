#include <unistd.h>

int	numlen(int nb)
{
	int		len;

	len = 1;
	while (nb / 10 != 0)
	{
		nb /= 10;
		len++;
	}
	return (len);
}

int		ft_pow(int x, int y)
{
	int		result;

	result = 1;
	while (y > 0)
	{
		result *= x;
		y--;
	}
	return (result);
}
void	ft_putnbr(int nb)
{
	char	c;
	int		sign;
	int		len;

	len = numlen(nb);
	// printf("Len of %d: %d\n", nb, len);
	sign = 1;
	if (nb < 0)
	{
		sign = -1;
		write(1, "-", 1);
	}
	while (len > 0)
	{
		if (sign == -1)
		{
			c = nb / ft_pow(10, len - 1) % 10 * -1;
			c += '0';
		}
		else if (sign == 1)
		{
			c = nb / ft_pow(10, len - 1) % 10 + '0';
		}
		write(1, &c, 1);
		len--;
	}
}

// #include <stdio.h>
// int main(void)
// {
// 	int		nb = -2147483648;
// 	// printf("Pow(10, 3) = %d\n", ft_pow(10, 4));
// 	ft_putnbr(nb);
// 	return (0);
// 	// printf("Length of %s: %d", str, ft_strlen(str));
// }
