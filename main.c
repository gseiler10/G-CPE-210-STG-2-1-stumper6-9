/*
** EPITECH PROJECT, 2026
** main
** File description:
** main
*/

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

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

int main(int av, char **ac)
{
    int move;

    if (av != 4)
        return 84;
    move = atoi(ac[3]);
    printf("%s\n", cesar(ac[2], move));
    return 0;
}
