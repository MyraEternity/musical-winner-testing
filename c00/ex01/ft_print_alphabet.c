// TODO : 42 HEADER


#include <unistd.h>

void ft_print_alphabet(void)
{
	char c = 'a';

	while ( c <= 'z')
	{
		write(1, &c, 1);
		c++;
	}

}	

#ifdef TEST
int main(void)
{
	ft_print_alphabet();
	return (1);
}

#endif
