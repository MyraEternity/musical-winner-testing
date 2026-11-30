// TODO: header


#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

#ifdef TEST
int main(void)
{
	ft_putchar('f');
	return (1);
}
#endif





