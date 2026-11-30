#include <unistd.h>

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
		return (1);
}

int	ft_strlen(char *str)
{
	int		i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

void	print_digits(int nbr, char *base, int base_len)
{
	int		digit;

	digit = nbr % base_len;
	if (digit < 0)
		digit = -digit;
	if (nbr / base_len != 0)
		print_digits(nbr / base_len, base, base_len);
	write(1, &base[digit], 1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		base_len;

	base_len = ft_strlen(base);
	if (validate_base(base) == 0)
		return ;
	if (nbr < 0)
	{
		write(1, "-", 1);
	}
	print_digits(nbr, base, base_len);
}

// int	main(void)
// {
// 	int		nb = -42;
// 	char base[] = "0123456789ABCDEF";
// 	// printf("Base: %s valid? %d", base, validate_base(base));
// 	ft_putnbr_base(nb, base);
// 	return (0);
// 	// printf("Length of %s: %d", str, ft_strlen(str));
// }
