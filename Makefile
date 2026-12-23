NAME		= push_swap

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

INCLUDES	= -I. -I$(LIBFT_DIR)

# File nuovi (strategie, flag, benchmark) e operazioni modificate
SRCS		= main.c \
			  run.c \
			  flags.c \
			  strategy.c \
			  bench_utils.c \
			  bench.c \
			  small.c \
			  swap.c \
			  rotate.c \
			  revrotate.c \
			  push.c \
			  stack_utils.c \
			  parse.c \
			  disorder.c \
			  sort_simple.c \
			  sort_medium.c \
			  sort_radix.c
# ^ da "push.c" in poi: sostituisci con i nomi REALI dei tuoi file
#   (pa/pb, funzioni ft_stack_*, parsing, ft_disorder, i tre algoritmi)

OBJ_DIR		= obj
OBJS		= $(addprefix $(OBJ_DIR)/, $(SRCS:.c=.o))

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(OBJ_DIR)/%.o: %.c push_swap.h
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(LIBFT): FORCE
	$(MAKE) -C $(LIBFT_DIR)

FORCE:

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -rf $(OBJ_DIR)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re FORCE
