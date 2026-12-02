#include "helper.h"
#include "map_parser.h"

int	main(int argc, char **argv)
{
	char map[] = "10.xo\nhello1\nhello2\nhello3\nhello4";
	char *map_chars;
	char **arr = parse_map(map, ft_strlen(map, '\0'), map_chars);
	print_array(arr, 4);
	if (argc == 1)
	{
		//handle redirection: e.g ./bsq < map
	}
	else
	{
		//parse map into char **strs then input into bsq algo for each file

	}
}
