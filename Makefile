##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Create a makefile
##

NAME = arg_joiner

CC	=	epiclang
CFLAGS = -W -Wall -Wextra -Werror -Iinclude

SRC 	= 	src/main.c \
		src/print_args.c \
		src/print_separator.c \
		lib/my_putchar.c \
		lib/my_putstr.c

OBJ = 	$(SRC:.c=.o)

all:	$(NAME)

$(NAME): $(OBJ)
	$(CC) -o $@ $(OBJ)

clean:
	$(RM) $(OBJ)

fclean:		clean
	$(RM) $(NAME)

re:		fclean all

%.o: %.c
	$(CC) -c $(CFLAGS) $< -o $@

.PHONY: all clean fclean re
