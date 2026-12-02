#include <stdlib.h>
#include "helper.h"

/*
 * map: map string,
 * map_len: whole length of the map,
 * map_chars: all three characters for empty, full and obstacle
 */
char	**parse_map(char *map, int map_len, char *map_chars)
{
	char	**out;
	int		col;
	int		row;
	int		i;
	int		row_count;

	row_count = ft_atoi(map);
	out = malloc(sizeof(char *) * (row_count + 1));
	if (!out)
		return (NULL);
	i = ft_strlen(map, '\n') + 1;
	row = 0;
	while (row < row_count)
	{
		col = 0;
		out[row] = malloc(ft_strlen(&map[i], '\n') + 1);
		if (!out[row])
			return (NULL);
		while (map[i] && map[i] != '\n')
			out[row][col++] = map[i++];
		out[row][col] = '\0';
		i++;
		row++;
	}
	out[row] = NULL;
	return (out);
}
