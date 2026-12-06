NAME		= push_swap
CC			= cc
CFLAGS		= -Wall -Wextra -Werror -g
INC			= push_swap.h

LIBFT_DIR	= ./libft
LIBFT		= $(LIBFT_DIR)/libft.a

RM			= rm -f

SRCS		= \
			main.c \
			ft_algo_complex.c \
			ft_algo_medium.c \
			ft_algo_shortcut.c \
			ft_algo_simple.c \
			ft_algo_utils.c \
			ft_algo_utils2.c \
			ft_bench.c \
			ft_disorder.c \
			ft_error.c \
			ft_initialize.c \
			ft_normalize_rank.c \
			ft_ops_push.c \
			ft_ops_revrotate.c \
			ft_ops_rotate.c \
			ft_ops_swap.c \
			ft_parse_arg.c \
			ft_parse.c \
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
