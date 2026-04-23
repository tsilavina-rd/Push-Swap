NAME = push_swap

CC = cc

CFLAGS = -Wall -Wextra -Werror

SRC =	push_swap.c\
		benchmark.c\
		chunk_sort.c\
		creat_argv.c\
		find_error.c\
		ft_atoll.c\
		operation_utils.c\
		operation.c\
		radix_sort.c\
		ranking.c\
		selection_sort.c\
		sort_controller.c\
		sort_five.c\
		stack_init.c\

OBJ = $(SRC:.c=.o)

LIBFT = libft/libft.a

RM = rm -f

all : $(NAME)

$(NAME) : $(OBJ) $(LIBFT)
	$(CC) $(OBJ) $(LIBFT) -o $(NAME)

%.o : %.c
	$(CC) -c $< -o $@

$(LIBFT) :
	$(MAKE) -C libft

clean :
	$(RM) $(OBJ)
	$(MAKE) clean -C libft

fclean : clean
	$(RM) $(NAME)
	$(MAKE) fclean -C libft

re : fclean all

.PHONY = all clean fclean re