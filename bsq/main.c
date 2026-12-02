#include "helper.h"
#include "map_parser.h"
#include <stdlib.h>
#include <stdio.h>

int	main(int argc, char **argv)
{
	char map[] = "6.xo\nhello1\nhello2\nhello3\nhello4\nhello5\nhello6";
	char *map_chars = malloc(4);
	char **arr = parse_map(map, ft_strlen(map, '\0'), map_chars);
	print_array(arr, ft_atoi(map));
	printf("Empty: %c, Full: %c, Obstacle: %c", map_chars[0], map_chars[1], map_chars[2]);
	if (argc == 1)
	{
		//handle redirection: e.g ./bsq < map
	}
	else
	{
		//parse map into char **strs then input into bsq algo for each file

	}
}
