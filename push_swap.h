#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct s_stack
{
	int			number;
	struct s_stack	*next;
	struct s_stack	*prec;
} t_stack;

int	compute_disorder(t_stack *stack);
int get_size_lst(t_stack *stack);


#endif