#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>

char *read_file(int fd, int *len)
{
	char	*buf;
	char	*tmp;
	int		total;
	int		ret;
	int		i;

	buf = malloc(1);
	if (!buf)
		return (NULL);
	total = 0;
	while (ret != 0)
	{
		tmp = malloc(total + 1024 + 1);
		if (!tmp)
			return (NULL);
		i = -1;
		while (++i < total)
			tmp[i] = buf[i];
		free(buf);
		buf = tmp;
		ret = read(fd, buf + total, 1024);
		if (ret <= 0)
			break ;
		total += ret;
	}
	buf[total] = '\0';
	*len = total;
	return (buf);
}

int main(int argc, char **argv)
{
	int		fd;
	char	buf[15];
	int		result;


	return (0);
}
