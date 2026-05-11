/*
** EPITECH PROJECT, 2026
** parse
** File description:
** parse
*/

#include "lib.h"

char *readparse(char *fd, int move)
{
    FILE *parsing = fopen(fd, "r");
    size_t cap = 32;
    char *line = NULL;

    if (!parsing)
        return NULL;
    getline(&line, &cap, parsing);
    if (line == NULL)
        return NULL;
    line = cesar(line, move);
    return line;
}
