##
## EPITECH PROJECT, 2022
## Epitech [WSL: Ubuntu]
## File description:
## Makefile
##

SRC	=	src/Main.cpp	\
		src/Window.cpp	\
		src/Player.cpp	\
		src/Game.cpp	\
		src/Bot.cpp

OBJ = $(SRC:.cpp=.o)

CFLAGS += -Werror -Wextra -I./include

SFML = -lsfml-graphics -lsfml-window -lsfml-system


NAME = pacman

$(NAME):	$(OBJ)
			g++ -o $(NAME) $(OBJ) $(SFML)

all:	$(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re:	fclean all

.PHONY: all clean fclean re