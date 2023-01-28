##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## Makefile
##

NAME	= systemInfo

CC	= g++

RM	= rm -f

SRC	=	main.cpp \
		SystemInfo.cpp \

OBJ	= $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(OBJ) -o $(NAME)

clean:
	$(RM) $(OBJ)
	rm -f *~

fclean: clean
	$(RM) $(NAME)

re: fclean all
