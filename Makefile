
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
       operations/push.c \
       operations/reverse_rotate.c \
       operations/rotate.c \
       operations/swap.c \
       stack/stack_create.c \
       stack/stack_fill.c \
       stack/stack_index.c \
       stack/stack_init.c \
	   algorithms/disorder.c \
	   algorithms/simple.c  \
	   algorithms/complex.c \
	   algorithms/adaptive.c \

OBJS = $(SRCS:.c=.o)

HEADERS = header/operations.h \
          header/parsing.h \
          header/stack.h

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
