NAME		= push_swap
BONUS_NAME	= checker

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

SRCS		= main.c \
			  flags/adaptive.c \
			  flags/algo_helpers.c \
			  flags/complex.c \
			  flags/medium.c \
			  flags/simple.c \
			  flags/sorted_or_small.c \
			  parsing/init_freeyer.c \
			  parsing/parsing_all.c \
			  parsing/parsing_helpers.c \
			  operations/push_op.c \
			  operations/rev_rotate_op.c \
			  operations/rotate_op.c \
			  operations/swap_op.c \
			  libft_tweaked/linked_lists.c \
			  libft_tweaked/split_ps.c \
			  libft_tweaked/substr_strcmp_strlen.c \
			  bench/bench_ps.c \
			  bench/putstr_putnbr_err.c

BONUS_SRCS	= bonus/main_bonus.c \
			  bonus/get_next_line/get_next_line.c \
			  bonus/get_next_line/get_next_line_utils.c \
			  $(filter-out main.c,$(SRCS))

OBJS		= $(SRCS:.c=.o)
BONUS_OBJS	= $(BONUS_SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS_NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re