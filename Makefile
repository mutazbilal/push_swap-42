NAME    = push_swap
CC      = cc
CFLAGS  = -Wall -Wextra -Werror

SRC_FILES = main.c \
            stack.c stack_ops.c \
            ops_basic.c ops_utils.c ops_rotate_a_b.c ops_rotate_dual.c \
            atoi_safe.c parse_read.c parse_count.c \
            check_sorted.c errors.c rank.c solve_small.c solve_chunks.c

OBJ_FILES = $(SRC_FILES:.c=.o)

all: $(NAME)

$(NAME): $(OBJ_FILES)
	$(CC) $(CFLAGS) $(OBJ_FILES) -o $(NAME)

%.o: %.c stack.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ_FILES)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
