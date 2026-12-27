NAME := push_swap
SRCS := calculate_disorder.c \
		main.c \
		receive_argument.c \
		moviments_1.c 
HEADERS := push_swap.h libft/libft.h
CC := cc
CFLAGS := -Wall -Wextra -Werror
OBJS := $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(MAKE) -C libft
	$(CC) $(CFLAGS) $(OBJS) libft/libft.a -o $(NAME)

$(OBJS): %.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C libft clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C libft fclean

re: fclean all

.PHONY: all clean fclean re