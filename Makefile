##
## EPITECH PROJECT, 2020
## myprintf
## File description:
## printf makefile
##

CC					=    g++

SRC					=    main.cpp        \

OBJ					=    $(SRC:.cpp=.o)

CPPFLAGS	        =   -Wall -Wextra -Werror -std=c++2a -g3	\

NAME				=    nanotekspice

all:    $(NAME)

$(NAME):    $(OBJ)
	$(CC) -o $(NAME) $(OBJ) $(CPPFLAGS)

clean:
	rm -f $(OBJ)
	rm -f *~

fclean: clean
	rm -f $(NAME)

re:	fclean all

.PHONY: all clean fclean re