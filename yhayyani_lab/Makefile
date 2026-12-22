NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror -I.

SRCS = main.c \
	srcs/parsing/parse_flags.c \
	srcs/parsing/parse_numbers.c \
	srcs/parsing/add_number.c \
	srcs/stack/stack_init.c \
	srcs/stack/index.c \
	srcs/ops/print_op.c \
	srcs/ops/swap.c \
	srcs/ops/push.c \
	srcs/ops/rotate.c \
	srcs/ops/reverse_rotate.c \
	srcs/sort/simple.c \
	srcs/utils/number.c \
	srcs/utils/error.c \
	srcs/utils/output.c

OBJS = $(SRCS:.c=.o)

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
