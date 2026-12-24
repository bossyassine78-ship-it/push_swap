NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = main.c src/utils.c \
	src/benchmark/bench.c \
	src/benchmark/counter.c \
	src/benchmark/disorder.c \
	src/operations/print_op.c \
	src/operations/push.c \
	src/operations/reverse_rotate.c \
	src/operations/rotate.c \
	src/operations/swap.c \
	src/parsing/normalize_args.c \
	src/parsing/parce_flags.c \
	src/parsing/parse_args.c \
	src/parsing/parsing_utils.c \
	src/parsing/validate.c \
	src/sort/adaptive.c \
	src/sort/complex.c \
	src/sort/medium.c \
	src/sort/medium_utils.c \
	src/sort/simple.c \
	src/stack/indexing.c \
	src/stack/stack_clear.c \
	src/stack/stack_init.c

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $@

%.o: %.c push_swap.h Makefile
	$(CC) $(CFLAGS) -I. -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean
	$(MAKE) all

.PHONY: all clean fclean re