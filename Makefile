NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
LIBFT = libft/libft.a
SRCS =	main.c

OBJS= $(SRC:.c=.o)

all: $(NAME)

$(LIBFT):
	$(MAKE) -C libft

$(NAME): $(LIBFT) $(OBJS)
		cp $(LIBFT) $(NAME)
		ar rcs $(NAME) $(OBJS)

%.o: %.c Makefile
		$(CC) $(CFLAGS) -c $< -o $@

clean:
		$(MAKE) -C libft clean
		rm -f $(OBJS)

fclean: clean
		$(MAKE) -C libft fclean
		rm -f $(NAME)

re: fclean all

run: $(NAME)
		$(CC) $(CFLAFGS) main.c -L. -push_swap -o a.out
		./a.out
		rm -f a.out

.PHONY: all clean fclean re run