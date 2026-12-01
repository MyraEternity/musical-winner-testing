#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int		*range;
	int		i;

	if (min >= max)
		return (NULL);
	i = 0;
	range = (int *)malloc(sizeof(int) * (max - min));
	while (min < max)
	{
		range[i] = min;
		min++;
		i++;
	}
	return (range);
}

/*
#include <stdio.h>
int	main(void)
{
	int		min;
	int		max;
	int		i;
	int		*range;

	min = 3;
	max = 8;
	range = ft_range(min, max);
	if (range == NULL)
	{
		printf("NULL\n");
		return (0);
	}
	printf("Range from %d to %d: ", min, max);
	i = 0;
	while (i < max - min)
	{
		printf("%d ", range[i]);
		i++;
	}
	printf("\n");
	free(range);
	return (0);
}
*/
