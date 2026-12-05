NAME		= push_swap
CC			= cc
CFLAGS		= -Wall -Wextra -Werror -g
INC			= push_swap.h

LIBFT_DIR	= ./libft
LIBFT		= $(LIBFT_DIR)/libft.a

RM			= rm -f

SRCS		= \
			ft_main.c \
			algo/ft_algo_complex.c \
			algo/ft_algo_medium.c \
			algo/ft_algo_simple.c \
			algo/ft_algo_shortcut.c \
			algo/ft_algo_utils.c \
			ops/ft_ops_push.c \
			ops/ft_ops_revrotate.c \
			ops/ft_ops_rotate.c \
			ops/ft_ops_swap.c \
			parse/ft_bench.c \
			parse/ft_error.c \
			parse/ft_initialize.c \
			parse/ft_normalize_rank.c \
			parse/ft_parse_arg.c \
			parse/ft_parse.c \
			ft_disorder.c \
			ft_sort.c \
			ft_utils.c

OBJS		= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
		$(CC) $(CFLAGS) -o $(NAME) $(OBJS) -L$(LIBFT_DIR) -lft

$(LIBFT):
		$(MAKE) -C $(LIBFT_DIR)

%.o: %.c $(INC)
		$(CC) $(CFLAGS) -c $< -o $@

clean:
		$(RM) $(OBJS)
		$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
		$(RM) $(NAME)
		$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re bonus
