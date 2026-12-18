NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCDIR = srcs
OBJDIR = objs

LIBFT = libft/libft.a

SRCS =\
		main.c\
		disorder.c\
		error_handler.c\
		free_types.c\
		parsing.c\
		parsing_utils.c\
		conv_stack.c\
		stack.c\
		utils.c\
		rules_s_p.c\
		rules_r.c\
		rules_rr.c

OBJS= $(addprefix $(OBJDIR)/, $(SRCS:.c=.o))

all: $(NAME)

$(LIBFT):
	$(MAKE) -C libft

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) -I ../. $(OBJS) $(LIBFT) -o $@

$(OBJDIR)/%.o: $(SRCDIR)/%.c Makefile | $(OBJDIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(OBJDIR):
	mkdir -p $@

$(OBJ_DIRS):
	mkdir -p $@

clean:
		$(MAKE) -C libft clean
		rm -rf $(OBJDIR)

fclean: clean
		$(MAKE) -C libft fclean
		rm -f $(NAME)

re: fclean all

#@valgrind ./$(NAME) 1 2 3 4 5
run: $(NAME)
	@./$(NAME) --bench  1 2 --complex 3 5 

.PHONY: all clean fclean re run


# NAME = push_swap
# CC = cc
# CFLAGS = -Wall -Wextra -Werror
# LIBFT = libft/libft.a
# SRCS =\
# 		main.c\
# 		disorder.c\
# 		error_handler.c\
# 		free_types.c\
# 		parsing.c\
# 		conv_stack.c\
# 		stack.c\
# 		utils.c\
# 		rules_s_p.c\
# 		rules_r.c\
# 		rules_rr.c


# OBJS= $(SRC:.c=.o)

# all: $(NAME)

# $(LIBFT):
# 	$(MAKE) -C libft

# $(NAME): $(LIBFT) $(OBJS)
# 		cp $(LIBFT) $(NAME)
# 		ar rcs $(NAME) $(OBJS)

# %.o: %.c Makefile
# 		$(CC) $(CFLAGS) -c $< -o $@

# clean:
# 		$(MAKE) -C libft clean
# 		rm -f $(OBJS)

# fclean: clean
# 		$(MAKE) -C libft fclean
# 		rm -f $(NAME)

# re: fclean all

# #$(CFLAFGS) 
# run: $(NAME)
# 		$(CC) -g3 $(SRCS) -L. libft/libft.a -o a.out 
# 		valgrind ./a.out 1 2 3 4 5
# 		./a.out 1 2 3 4 5

# .PHONY: all clean fclean re run