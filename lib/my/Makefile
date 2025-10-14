##
## EPITECH PROJECT, 2025
## my_isneg.c
## File description:
## Displays either N if the integer passed as parameter is negative or P,
## if positive or null.
##

NAME 	= 		libmy.a

SRC     =       $(wildcard *.c)

OBJ 	= 		$(SRC:.c=.o)

CC = clang

all:	$(NAME)
	cp $(NAME) ../../lib/
	cp my.h ../../include/

$(NAME):		$(OBJ)
	ar rc $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)
