NAME		= push_swap
BONUS_NAME	= checker

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

SRCS		= bench_utils.c \
			benchmark.c \
			disorder.c \
			flags.c \
			main.c \
			parsing_utils.c \
			position_utils.c \
			push_operations.c \
			reverse_rotate_operations.c \
			rotate_operations.c \
			sort_adaptive.c \
			sort_complex.c \
			sort_medium.c \
			sort_simple.c \
			sort_small.c \
			sort_utils.c \
			stack_init.c \
			stack_utils.c \
			strategy.c \
			swap_operations.c

BONUS_SRCS	= checker_bonus.c \
			parse_bonus.c \
			operations_bonus.c \
			instructions_bonus.c

OBJS		= $(SRCS:.c=.o)
BONUS_OBJS	= $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS_NAME)

$(LIBFT): FORCE
	$(MAKE) -C $(LIBFT_DIR)

$(OBJS): %.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

$(BONUS_OBJS): %.o: %.c checker_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

FORCE:

.PHONY: all bonus clean fclean re FORCE