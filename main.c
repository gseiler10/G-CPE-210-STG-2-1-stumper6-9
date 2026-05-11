/*
** EPITECH PROJECT, 2026
** main
** File description:
** main
*/

#include "lib.h"

char pos(char letter, int move)
{
    int tmp = move;

    while (tmp != 0) {
        if (letter == 'z' || letter == 'Z')
            letter = letter - 26;
        letter++;
        tmp--;
    }
    return letter;
}

char neg(char letter, int move)
{
    int tmp = move;

    while (tmp != 0) {
        if (letter == 'a' || letter == 'A')
            letter = letter + 26;
        letter--;
        tmp++;
    }
    return letter;
}

char *cesar(char *str, int move)
{
    for (int p = 0; str[p] != '\0'; p++){
        if (str[p] < 'A' || str[p] > 'Z' && str[p] < 'A' || str[p] > 'z')
            continue;
        if (move > 0)
            str[p] = pos(str[p], move);
        if (move < 0)
            str[p] = neg(str[p], move);
    }
    return str;
}

static void help(void)
{
    printf("Usage:\n");
    printf("\t./cesar -s string key\n");
    printf("\t./cesar -f filename key\n");
}

int main(int av, char **ac)
{
    FILE *fd;
    int move;
    char *str;

    if (av == 2 && strcmp(ac[1], "-h") == 0){
        help();
        return 0;
    }
    if (av != 4)
        return 84;
    move = atoi(ac[3]);
    fd = fopen("crypt", "w");
    if (strcmp(ac[1], "-f") == 0)
        str = readparse(ac[2], move);
    if (strcmp(ac[1], "-s") == 0)
        str = cesar(ac[2], move);
    fprintf(fd, "%s", str);
    chmod("crypt", 00644);
    fclose(fd);
    return 0;
}
