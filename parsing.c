/*
** EPITECH PROJECT, 2026
** parse
** File description:
** parse
*/

#include "lib.h"

void readparse(char *fd, int move, FILE *fd2)
{
    FILE *parsing = fopen(fd, "r");
    size_t cap = 100000;
    ssize_t read;
    char *line = NULL;

    if (!parsing)
        return;
    while ((getline(&line, &cap, parsing)) != -1){
        line = cesar(line, move);
        fprintf(fd2, "%s", line);
    }
    fclose(parsing);
    free(line);
    return;
}
