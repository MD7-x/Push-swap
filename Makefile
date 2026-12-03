
NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -g

SRCS = push_swap.c \
       Parsing/check_flag.c \
       Parsing/check_nbr.c \
       Parsing/ft_split.c \
       Parsing/logic_parsing.c \
       Parsing/parsing_util.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -Iheader -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME) push_swap.a

re: fclean all

.PHONY: all clean fclean re
