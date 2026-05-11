##
## EPITECH PROJECT, 2026
## text
## File description:
## Makefile
##

CC = epiclang

NAME = cesar

SRC =	main.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	epiclang -g -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fcleain re
