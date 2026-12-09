#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct s_stack
{
	int			number;
	struct s_stack	*next;
	struct s_stack	*prec;
} t_stack;

typedef struct s_head_stack
{
	t_stack	first;
	t_stack	last;
} t_head_stack;

int	compute_disorder(t_stack *stack);
int get_size_lst(t_stack *stack);


#endif