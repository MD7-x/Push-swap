NAME = push_swap
BONUS = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -Imandatory/header -Imandatory/ft_printf -Ibonus/header -Ibonus/get_next_line

COMMON = mandatory/operations/push.c \
	mandatory/operations/reverse_rotate.c \
	mandatory/operations/rotate.c \
	mandatory/operations/swap.c \
	mandatory/Parsing/check_flag.c \
	mandatory/Parsing/check_nbr.c \
	mandatory/Parsing/logic_parsing.c \
	mandatory/Parsing/parsing_split.c \
	mandatory/Parsing/parsing_util.c \
	mandatory/Parsing/parsing_util2.c \
	mandatory/Parsing/split_util.c \
	mandatory/stack/stack_create.c \
	mandatory/stack/stack_fill.c \
	mandatory/stack/stack_index.c \
	mandatory/stack/stack_init.c

SRCS = $(COMMON) \
	mandatory/push_swap.c \
	mandatory/algorithms/adaptive.c \
	mandatory/algorithms/bench.c \
	mandatory/algorithms/complex.c \
	mandatory/algorithms/disorder.c \
	mandatory/algorithms/medium.c \
	mandatory/algorithms/simple.c \
	mandatory/ft_printf/ft_bonus.c \
	mandatory/ft_printf/ft_printf.c \
	mandatory/ft_printf/ft_printf_util.c \
	mandatory/ft_printf/ft_print_str_char.c \
	mandatory/ft_printf/print_digit.c \
	mandatory/ft_printf/print_hex.c \
	mandatory/ft_printf/print_float.c

BONUS_SRCS = $(COMMON) \
	bonus/checker.c \
	bonus/checker_util.c \
	bonus/get_next_line/get_next_line.c \
	bonus/get_next_line/get_next_line_utils.c

OBJS = $(SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

all: mandatory bonus

mandatory: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

bonus: $(BONUS)

$(BONUS): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS)

re: fclean
	$(MAKE) all

.PHONY: all mandatory bonus clean fclean re