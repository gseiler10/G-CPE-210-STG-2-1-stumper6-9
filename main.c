/*
** EPITECH PROJECT, 2026
** main
** File description:
** main
*/

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

char maj(char letter, int move)
{
    int buff = 0;

    letter = letter + move;
    if (letter >= 90) {
        while(letter >= 90) {
            buff = letter - 90;
            letter = 65 + buff;
            letter--;
        }
    }
    return letter; 
}

char minus(char letter, int move)
{
    int buff = 0;

    letter = letter + move;
    if (letter >= 122) {
        while(letter >= 122) {
            buff = letter - 90;
            letter = 97 + buff;
            letter--;
        }
    }
    return letter;
}

char *cesar(char *str, int move)
{
    for(int p = 0; str[p] != '\0'; p++){
        if(str[p] >= 65 && str[p] <= 90)
            str[p] = maj(str[p], move);
        if(str[p] >= 97 && str[p] <= 122)
            str [p] = minus(str[p], move);
    }
    return str;
} 

int main(int av, char **ac)
{
    int move = atoi(ac[1]);
    printf("%s", cesar(ac[2], move));
    return 0;
}

