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
    size_t cap = 100000;
    ssize_t read;
    char *line = NULL;

    if (!parsing)
        return NULL;
    read = getline(&line, &cap, parsing);
    if (read == -1) {
        fclose(parsing);
        return NULL;
    }
    if (line == NULL) {
        fclose(parsing);
        return NULL;
    }
    line = cesar(line, move);
    return line;
}
