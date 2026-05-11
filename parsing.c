#include <stdio.h>

char *readparse(FILE *fd, int move)
{
	FILE *parsing = fopen(fd, "r");
	size_t cap = 32;

	if (!parsing)
		return 84;
	getline(&line, &cap, file);
	if (!line == NULL)
		return 84;
	line = cesar(line, move);
	return line;
}
