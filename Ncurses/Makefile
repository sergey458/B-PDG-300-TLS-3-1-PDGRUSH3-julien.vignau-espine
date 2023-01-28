##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## Makefile
##

EXEC =			ncursexec

SRC		:=		main.cpp

OBJ		= 		$(SRC:.cpp=.o)

FFLAGS	=		-std=c++20 -Wall -Wextra -Werror

all:	$(EXEC)

$(EXEC): $(OBJ)
		g++ -o $(EXEC) $(OBJ)

clean:
		$(RM) *~
		$(RM) *#
		$(RM) $(OBJ)

fclean: clean
		$(RM) $(EXEC)

re: fclean all
