/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nathanma <nathanma@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 11:26:16 by nathanma          #+#    #+#             */
/*   Updated: 2026/12/17 15:25:07 by nathanma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <stdlib.h>
# include <unistd.h>

//		structs
typedef struct s_node
{
	int				number;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*first;
	t_node	*last;
}	t_stack;

//		node:
t_node		*new_node(int number);

//		stack:
int			add_first_node(t_stack *stack, t_node *node);
int			add_end_node(t_stack *stack, t_node *node);
t_node		*steal_first_node(t_stack *stack);
t_stack		*create_stack(void);
t_stack		*conv_stack(char	**p_string, int argc);
int			write_stack(t_stack	*stack);
void		write_node(t_node node);

//		rules:
int			sa(t_stack *a, int bench);
int			sb(t_stack *b, int bench);
int			ss(t_stack *a, t_stack *b, int bench);
int			pa(t_stack *a, t_stack *b, int bench);
int			pb(t_stack *a, t_stack *b, int bench);
int			ra(t_stack *a, int bench);
int			rb(t_stack *b, int bench);
int			rr(t_stack *a, t_stack *b, int bench);
int			rra(t_stack *a, int bench);
int			rrb(t_stack *b, int bench);
int			rrr(t_stack *a, t_stack *b, int bench);

// 	free stack and node
void		free_node(t_node *node);
int			free_stack(t_stack *stack);

float		compute_disorder(t_stack stack);
void		*error_handler(void);

// check in this order: bench -> strat -> int
int			parsing(int ac, char **av, int *strat, int *bench);
long int	ft_atol(const char *nptr);
int			set_atoi(const char *nptr, int *nbr);
int			move_stack(char *strategy, int bench, t_stack *a, t_stack *b);

//	utils
int			ft_strcmp(char *s1, char *s2);

#endif