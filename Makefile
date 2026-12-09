NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -g
INCLUDES = -Iheader

SRCS = push_swap.c \
       Parsing/check_flag.c \
       Parsing/check_nbr.c \
       Parsing/logic_parsing.c \
       Parsing/parsing_split.c \
       Parsing/parsing_util.c \
       Parsing/parsing_util2.c \
       Parsing/split_util.c \
	   stack_create.c \
	   stack_init.c \
	   stack_index.c \
	   stack_fill.c \

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c header/parsing.h header/stack.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
