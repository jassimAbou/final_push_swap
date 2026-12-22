NAME	= push_swap
CC		= cc
CFLAGS	= -Wall -Wextra -Werror -I.

SRCS	= $(wildcard src/*.c src/*/*.c ops/*.c bench/*.c)
OBJS	= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re