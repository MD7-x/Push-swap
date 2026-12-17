
NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -Iheader -g

SRCS = push_swap.c \
       algorithms/adaptive.c \
       algorithms/bench.c \
       algorithms/complex.c \
       algorithms/disorder.c \
       algorithms/medium.c \
       algorithms/simple.c \
       operations/push.c \
       operations/reverse_rotate.c \
       operations/rotate.c \
       operations/swap.c \
       Parsing/check_flag.c \
       Parsing/check_nbr.c \
       Parsing/logic_parsing.c \
       Parsing/parsing_split.c \
       Parsing/parsing_util.c \
       Parsing/parsing_util2.c \
       Parsing/split_util.c \
       stack/stack_create.c \
       stack/stack_fill.c \
       stack/stack_index.c \
       stack/stack_init.c \
       ft_printf/ft_bonus.c \
       ft_printf/ft_printf.c \
       ft_printf/ft_printf_util.c \
       ft_printf/ft_print_str_char.c \
       ft_printf/print_digit.c \
       ft_printf/print_hex.c \
	   ft_printf/print_float.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
