#include <stdlib.h>
#include "helper.h"

char	*copy_line(char *map, int *i)
{
	char	*line;
	int		col;

	line = malloc(ft_strlen(&map[*i], '\n') + 1);
	if (!line)
		return (NULL);
	col = 0;
	while (map[*i] && map[*i] != '\n')
		line[col++] = map[(*i)++];
	line[col] = '\0';
	(*i)++;
	return (line);
}

int	parse_header(char *map, char *map_chars)
{
	int	len;

	len = ft_strlen(map, '\n');
	if (len < 4)
		return (-1);
	map_chars[0] = map[len - 3];
	map_chars[1] = map[len - 2];
	map_chars[2] = map[len - 1];
	return (ft_atoi(map));
}

char	**parse_map(char *map, int map_len, char *map_chars)
{
	char	**out;
	int		row;
	int		i;
	int		row_count;

	row_count = parse_header(map, map_chars);
	if (row_count <= 0)
		return (NULL);
	out = malloc(sizeof(char *) * (row_count + 1));
	if (!out)
		return (NULL);
	i = ft_strlen(map, '\n') + 1;
	row = 0;
	while (row < row_count)
	{
		out[row] = copy_line(map, &i);
		if (!out[row])
			return (NULL);
		row++;
	}
	out[row] = NULL;
	return (out);
}
