NAME = push_swap
CC = cc 
FLAGS = -Wall -Wextra -Werror
SRC = atoi_split.c ft_push.c ft_reverse_r.c ft_rotate.c ft_swap.c list_index.c main.c algo_simple.c algo_medium.c
OBJ = $(SRC:.c=.o)
all : $(NAME)


$(NAME): $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)

%.o: %.c libft.h
	$(CC) $(FLAGS) -c $< -o $@


clean:
	rm -f $(OBJ) 

fclean: clean
	rm -f $(NAME)

re: fclean all
.PHONY: all clean fclean re
