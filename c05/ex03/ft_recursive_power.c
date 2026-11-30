int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	return (nb * ft_recursive_power(nb, power - 1));
}

// #include <stdio.h>
// int main(void)
// {
// 	int	n = 2;
// 	int	power = 10;
// 	printf("%d^%d= %d", n, power, ft_recursive_power(n, power));
// 	return (0);
// }
