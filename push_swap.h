#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>

typedef struct s_node
{
	int			number;
	struct s_node	*next;
} t_node;

typedef struct s_stack
{
	t_node	first;
	t_node	last;
} t_stack;

int	compute_disorder(t_stack stack);
int get_size_lst(t_stack stack);
t_node	new_node(int number);

#endif