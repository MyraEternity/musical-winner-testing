int	ft_find_next_prime(int nb)
{
	int		i;

	if (nb < 2)
		return (0);
	i = 2;
	while (i <= nb / i)
	{
		if (nb % i == 0)
			return (0);
		i++;
	}
	return (1);
}

// #include <stdio.h>
// int main(void)
// {
// 	int	n = 191;
// 	printf("Is %d prime? %d", n, ft_is_prime(n));
// 	return (0);
// }
