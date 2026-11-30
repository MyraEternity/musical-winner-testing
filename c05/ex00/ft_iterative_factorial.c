int	ft_iterative_factorial(int nb)
{
	int		out;

	out = 1;
	while (nb > 0)
	{
		out *= nb;
		nb--;
	}
	return (out);
}

// #include <stdio.h>
// int main(void)
// {
// 	int	n = 0;
// 	printf("%d! = %d", n, ft_iterative_factorial(n));
// 	return (0);
// }
