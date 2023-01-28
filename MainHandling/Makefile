##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## Makefile
##

EXEC =			mainexec

SRC		:=		main.cpp	\
				mainhandling.cpp

OBJ		= 		$(SRC:.cpp=.o)

FFLAGS	=		-std=c++20 -Wall -Wextra -Werror

all:	$(EXEC)

$(EXEC): $(OBJ)
		g++ -o $(EXEC) $(OBJ) -pthread

clean:
		$(RM) *~
		$(RM) *#
		$(RM) $(OBJ)

fclean: clean
		$(RM) $(EXEC)

re: fclean all
