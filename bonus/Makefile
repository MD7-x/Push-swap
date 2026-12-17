NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror

INCLUDES = -Iheader -Iget_next_line -I../mandatory/header

SRCS = checker.c \
       checker_util.c \
       get_next_line/get_next_line.c \
       get_next_line/get_next_line_utils.c \
       ../mandatory/Parsing/parsing_util.c \
       ../mandatory/Parsing/parsing_util2.c \
       ../mandatory/Parsing/parsing_split.c \
       ../mandatory/Parsing/split_util.c \
       ../mandatory/Parsing/logic_parsing.c \
       ../mandatory/Parsing/check_nbr.c \
       ../mandatory/stack/stack_create.c \
       ../mandatory/stack/stack_fill.c \
       ../mandatory/stack/stack_index.c \
       ../mandatory/stack/stack_init.c \
       ../mandatory/operations/push.c \
       ../mandatory/operations/reverse_rotate.c \
       ../mandatory/operations/rotate.c \
       ../mandatory/Parsing/check_flag.c \
       ../mandatory/operations/swap.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re