NAME = push_swap

SRCS =	algo_simple.c \
		algo_medium.c \
		algo_complex.c \
		algo_adaptive.c \
		op_push.c \
		op_rotate.c \
		op_swap.c \
		ft_utils.c \
		ft_split.c \
		benchmark.c \
		compute_disorder.c \
		input_parser.c \
		memory_utils.c \
		stack_utils.c \
		string_utils.c \
		validation.c \
		main.c


OBJS = $(SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -rf

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

clean:
	$(RM) $(OBJS)

fclean:	clean
	$(RM) $(NAME)

re:	fclean all

.PHONY:	all clean fclean re
