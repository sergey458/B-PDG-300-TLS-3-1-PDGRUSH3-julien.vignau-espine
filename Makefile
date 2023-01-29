##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## Makefile
##


EXEC =			MyGKrellm

SRC		:=		$(wildcard *.cpp)

OBJ		= 		$(SRC:.cpp=.o)

FFLAGS	=		-std=c++20 -Wall -Wextra -Werror

all:	$(EXEC)

$(EXEC): $(OBJ)
		g++ -o $(EXEC) $(OBJ) -lncurses -pthread -lsfml-graphics -lsfml-window -lsfml-system

clean:
		$(RM) *~
		$(RM) *#
		$(RM) $(OBJ)

fclean: clean
		$(RM) $(EXEC)

re: fclean all

